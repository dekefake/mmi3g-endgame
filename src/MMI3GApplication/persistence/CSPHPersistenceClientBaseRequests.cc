/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

extern const char textCTelephonyPresCtrlCpp[] __asm__("s_096f4310");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CSPHPersistenceProxy {
public:
    void request15() __asm__("FUN_0871997c");
};

class CSPHPersistenceClientBase {
public:
    void request15() __asm__("FUN_0897baf8");

private:
    int m_0[5];
    CSPHPersistenceProxy *m_proxy;
};

void CSPHPersistenceClientBase::request15()
{
    if (m_proxy == 0)
        hbAssertFailed(752, textCTelephonyPresCtrlCpp);
    else
        m_proxy->request15();
}
