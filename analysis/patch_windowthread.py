p = r'C:\serverside_re\postoffice\PostOfficeDaemon\src\BloodLib\WindowConsole.cpp'
s = open(p, encoding='utf-8').read()
s = s.replace('                      windowThread_(NULL), registered_(false) {',
              '                      windowThread_(NULL), registered_(false) {\n        name_[0] = 0;')
s = s.replace('''        window_->Create(NULL, L"BnS Console",
                         d ? d->GetName() : L"MarketReaderDaemon", NULL, ExitCallback,
                         &reloadEnabled_, &shutdownEnabled_, NULL, (void*)&HookStub);
        FreeConsole();''',
              '''        // The window and its message loop must live on the same thread.  Create it in
        // RunWindow() (below) rather than on the daemon's main thread, otherwise the
        // kMsgRefresh posts from EnqueueLogRecord are never dispatched and the log view
        // freezes after startup.
        wcscpy_s(name_, 256, d ? d->GetName() : L"MarketReaderDaemon");
        FreeConsole();''')
s = s.replace('''    void RunWindow() { if (window_ && !fallback_) window_->ShowRun(); }

private:
    ConsoleDll dll_;''',
              '''    void RunWindow() {
        if (!window_ || fallback_) return;
        window_->Create(NULL, L"BnS Console", name_, NULL, ExitCallback,
                        &reloadEnabled_, &shutdownEnabled_, NULL, (void*)&HookStub);
        window_->ShowRun();
    }

private:
    wchar_t name_[256];
    ConsoleDll dll_;''')
open(p, 'w', encoding='utf-8').write(s)
print('window creation moved to window thread')
