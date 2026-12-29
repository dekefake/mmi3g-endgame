/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBString;

extern const char textCBrowserPresCtrlCpp[] __asm__("s_096524d0");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CSGBrowserProxy {
public:
    int request15(const void *owner, int value) __asm__("FUN_08f6a28c");
    int request27(const void *owner, const CHBString &name, const int &value) __asm__("FUN_08f6a318");
};

class CSGBrowserClientBase {
public:
    int request15(int value) __asm__("FUN_0881168c");
    int request27(const CHBString &name, const int &value) __asm__("FUN_08811700");

private:
    int m_0[5];
    CSGBrowserProxy *m_proxy;
};

int CSGBrowserClientBase::request15(int value)
{
    if (m_proxy)
        return m_proxy->request15(this, value);
    hbAssertFailed(962, textCBrowserPresCtrlCpp);
    return 0;
}

int CSGBrowserClientBase::request27(const CHBString &name, const int &value)
{
    if (m_proxy)
        return m_proxy->request27(this, name, value);
    hbAssertFailed(989, textCBrowserPresCtrlCpp);
    return 0;
}
