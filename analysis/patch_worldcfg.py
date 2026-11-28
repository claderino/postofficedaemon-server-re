p = r'C:\serverside_re\postoffice\PostOfficeDaemon\src\PostOffice\PostOfficeApp.cpp'
s = open(p, encoding='utf-8').read()
start = s.index('bool App::LoadWorldConfig() {')
end = s.index('bool App::LoadUnsentPosts() {', start)
new = r'''bool App::LoadWorldConfig() {
    blood::DaemonConfig* cfg = Config();
    if (!cfg) return false;
    const wchar_t* dir = cfg->ConfigPath();
    std::wstring dirText = dir ? dir : L".";
    if (!dirText.empty() && (dirText.back() == L'\\' || dirText.back() == L'/')) dirText.pop_back();
    wchar_t file[MAX_PATH];
    swprintf_s(file, MAX_PATH, L"%s\\gamed-list.config.xml", dirText.c_str());
    FILE* f = NULL;
    if (_wfopen_s(&f, file, L"rb") != 0 || !f) {
        LOGAT(0, 0x27d, L"WorldConfigManager.cpp", L"[%s], %s; failed to open world config file, filePath:%s",
            kTagWorldMgr, L"WorldConfigManager::loadWorldConfigFile", file);
        return false;
    }
    char raw[8192] = {};
    size_t n = fread(raw, 1, sizeof(raw) - 1, f);
    fclose(f);
    std::wstring text(raw, raw + n); // config contains only ASCII: widening byte-by-byte is enough
    std::vector<WorldConfig> parsed;
    size_t pos = 0;
    while ((pos = text.find(L"<gamed", pos)) != std::wstring::npos) {
        size_t end = text.find(L"/>", pos);
        if (end == std::wstring::npos) break;
        std::wstring tag = text.substr(pos, end - pos);
        WorldConfig wc;
        wc.wid = static_cast<u16>(_wtoi(AttrValue(tag, L"wid").c_str()));
        wc.ip = inet_addr(WideToAnsi(AttrValue(tag, L"ip-address").c_str()).c_str());
        wc.port = static_cast<u16>(_wtoi(AttrValue(tag, L"internal-port").c_str()));
        if (wc.wid && wc.port) parsed.push_back(wc);
        pos = end + 2;
    }
    // The original logs the file-level records before the per-world records.
    LOGAT(1, 0x160, L"WorldConfigManager.cpp", L"[%s], %s; loaded world config, wid:%u, ipAddress:%s, port:%u",
        kTagWorldMgr, L"WorldConfigManager::setupWorldConfigList",
        parsed.empty() ? 0 : parsed[0].wid,
        parsed.empty() ? L"" : blood::IpToWideString(parsed[0].ip),
        parsed.empty() ? 0 : parsed[0].port);
    LOGAT(3, 0x11b, L"WorldConfigManager.cpp", L"[%s], %s; completed to load world config from xml file, filePath:%s",
        kTagWorldMgr, L"WorldConfigManager::loadWorldConfigFile", file);
    for (const WorldConfig& wc : parsed) {
        worlds_.push_back(wc);
        int bucket = (wc.wid / 1000) % 10, idx = wc.wid % 1000;
        LOGAT(1, 150, L"WorldConfigManager.cpp", L"[%s], %s; succeeded to add world config, wid:%u, bucketIndex:%d, worldIndex:%d, ipAddr:%s, port:%u",
            kTagWorldMgr, L"WorldConfigManager::addWorldConfig", wc.wid, bucket, idx,
            blood::IpToWideString(wc.ip), wc.port);
        LOGAT(1, 0xc0, L"CachedWatchdog.cpp", L"[%s], %s; succeeded to add cached watchdog, wid:%u, bucketIndex:%d, worldIndex:%d",
            L"cached watchdog", L"CachedWatchdogManager::addCachedWatchdog", wc.wid, bucket, idx);
        LOGAT(1, 0xed, L"UnsentPostContext.cpp", L"[%s], %s; succeeded to add unsent post context list, wid:%u, bucketIndex:%d, worldIndex:%d",
            kTagUnsent, L"UnsentPostContextManager::addUnsentPostContextList", wc.wid, bucket, idx);
    }
    return !parsed.empty();
}

'''
open(p, 'w', encoding='utf-8').write(s[:start] + new + s[end:])
print('world config reordered')
