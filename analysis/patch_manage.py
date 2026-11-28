p = r'C:\serverside_re\postoffice\PostOfficeDaemon\src\PostOffice\PostOfficeDaemon.cpp'
s = open(p, encoding='utf-8').read()
start = s.index('void ManageReply(SOCKET s, const char* text) {')
end = s.index('} // namespace', start)
new = r'''void ManageReply(SOCKET s, const std::string& prefix, const std::string& text) {
    std::string line = prefix + text + " \n";
    send(s, line.c_str(), static_cast<int>(line.size()), 0);
}

// The original management port is a line oriented text console (not a packet port).
unsigned WINAPI ManageThread(void* arg) {
    SOCKET listenSocket = static_cast<SOCKET>(reinterpret_cast<ULONG_PTR>(arg));
    while (gManageSocket == listenSocket) {
        fd_set fds;
        FD_ZERO(&fds); FD_SET(listenSocket, &fds);
        timeval tv = {0, 200000};
        if (select(0, &fds, NULL, NULL, &tv) <= 0) continue;
        SOCKET c = accept(listenSocket, NULL, NULL);
        if (c == INVALID_SOCKET) continue;
        char buf[2048];
        std::string pending;
        while (true) {
            int n = recv(c, buf, sizeof(buf), 0);
            if (n <= 0) break;
            pending.append(buf, n);
            size_t e;
            while ((e = pending.find('\n')) != std::string::npos) {
                std::string line = pending.substr(0, e);
                pending.erase(0, e + 1);
                while (!line.empty() && (line[line.size()-1] == '\r' || line[line.size()-1] == ' '))
                    line.resize(line.size()-1);
                std::string cmd = line.substr(0, line.find(' '));
                std::string upper = cmd;
                std::transform(upper.begin(), upper.end(), upper.begin(),
                               [](unsigned char ch) { return static_cast<char>(toupper(ch)); });
                if (upper == "HELLO") {
                    ManageReply(c, "", "Hello, How are you?");
                } else if (upper == "RESETALLPOSTSTATUS") {
                    ManageReply(c, cmd + " ", gApp->ResetAllFailurePosts()
                        ? "succeeded to reset all delivery failure post [retry ready status]"
                        : "failed to reset all delivery failure post [retry ready status]");
                } else if (upper == "LOADRETRYREADYPOSTLIST") {
                    ManageReply(c, cmd + " ", gApp->LoadRetryReadyList()
                        ? "succeeded to load retry ready post list"
                        : "failed to load retry ready post list");
                } else if (upper == "RESETPOSTSTATUS" || upper == "LOADRETRYREADYSINGLEPOST") {
                    std::istringstream is(line);
                    std::string name, a, b, d;
                    is >> name >> a >> b >> d;
                    u64 pid = strtoull(a.c_str(), NULL, 0);
                    u64 inv = strtoull(b.c_str(), NULL, 0);
                    u64 pc = strtoull(d.c_str(), NULL, 0);
                    char detail[256];
                    if (upper == "RESETPOSTSTATUS") {
                        bool ok = gApp->UpdatePostStatus(pid, 2);
                        if (ok) ManageReply(c, cmd + " ", "succeeded to update post status [retry ready status]");
                        else {
                            snprintf(detail, sizeof(detail),
                                     "failed to update post status [retry ready status], dbRetValue:1, "
                                     "postId:0x%I64X, invoiceId:0x%I64X, recipientPcId:0x%I64X", pid, inv, pc);
                            ManageReply(c, cmd + " ", detail);
                        }
                    } else {
                        bool ok = gApp->LoadRetryReadySingle(pid, inv, pc);
                        if (ok) ManageReply(c, cmd + " ", "succeeded to load retry ready single post");
                        else {
                            snprintf(detail, sizeof(detail),
                                     "failed to load retry ready single post, dbRetValue:0, "
                                     "postId:0x%I64X, invoiceId:0x%I64X, recipientPcId:0x%I64X", pid, inv, pc);
                            ManageReply(c, cmd + " ", detail);
                        }
                    }
                } else if (line.empty()) {
                    ManageReply(c, "", "failed to decompose command");
                } else {
                    ManageReply(c, cmd + " ", "invalid packet command");
                }
            }
        }
        closesocket(c);
    }
    return 0;
}

'''
open(p, 'w', encoding='utf-8').write(s[:start] + new + s[end:])
print('patched')
