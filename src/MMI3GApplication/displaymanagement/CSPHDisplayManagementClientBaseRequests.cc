/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

extern const char textCBrowserPresCtrlCpp[] __asm__("s_096524d0");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CSPHDisplayManagementProxy {
public:
    void setPosition(const int &displayable, int display, int x, int y) __asm__("FUN_0917b5b0");
};

class CSPHDisplayManagementClientBase {
public:
    void setPosition(const int &displayable, int display, int x, int y) __asm__("FUN_08811a8c");

private:
    int m_0[5];
    CSPHDisplayManagementProxy *m_proxy;
};

void CSPHDisplayManagementClientBase::setPosition(const int &displayable, int display, int x, int y)
{
    if (m_proxy == 0)
        hbAssertFailed(515, textCBrowserPresCtrlCpp);
    else
        m_proxy->setPosition(displayable, display, x, y);
}
