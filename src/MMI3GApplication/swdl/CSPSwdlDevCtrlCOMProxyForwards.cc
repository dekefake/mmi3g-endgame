/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_095c58f8");

class CSPSwdlDevCtrlProxy {
public:
    int request1(const void *owner, int value) __asm__("FUN_086c2eb0");
    int requestDownload(const void *owner, unsigned short device) __asm__("FUN_086c304c");
    void send3() __asm__("FUN_086c31c4");
    void send4() __asm__("FUN_086c31fc");
    void send5() __asm__("FUN_086c3234");
    int request18(const void *owner, const int &value) __asm__("FUN_086c32ac");
    int requestDeviceVersions(const void *owner, const int &value) __asm__("FUN_086c3304");
    void send8() __asm__("FUN_086c335c");
    void send9() __asm__("FUN_086c3394");
};

class CSPSwdlDevCtrlCOMProxy {
public:
    int reply0(int value) __asm__("FUN_086b3b54");
    int reply8(unsigned short device) __asm__("FUN_086b3c60");
    void reply12() __asm__("FUN_086b3d54");
    void reply13() __asm__("FUN_086b3d88");
    void reply14() __asm__("FUN_086b3dbc");
    int reply18(const int &value) __asm__("FUN_086b3df0");
    int reply19(const int &value) __asm__("FUN_086b3e30");
    void reply20() __asm__("FUN_086b3e70");
    void reply21() __asm__("FUN_086b3ea4");

private:
    char m_0[20];
    CSPSwdlDevCtrlProxy *m_client;
};

int CSPSwdlDevCtrlCOMProxy::reply0(int value)
{
    if (m_client == 0) {
        hbAssertFailed(868, s_file);
        return 0;
    }
    return m_client->request1(this, value);
}

int CSPSwdlDevCtrlCOMProxy::reply8(unsigned short device)
{
    if (m_client == 0) {
        hbAssertFailed(932, s_file);
        return 0;
    }
    return m_client->requestDownload(this, device);
}

void CSPSwdlDevCtrlCOMProxy::reply12()
{
    if (m_client == 0)
        hbAssertFailed(1012, s_file);
    else
        m_client->send3();
}

void CSPSwdlDevCtrlCOMProxy::reply13()
{
    if (m_client == 0)
        hbAssertFailed(1023, s_file);
    else
        m_client->send4();
}

void CSPSwdlDevCtrlCOMProxy::reply14()
{
    if (m_client == 0)
        hbAssertFailed(1034, s_file);
    else
        m_client->send5();
}

int CSPSwdlDevCtrlCOMProxy::reply18(const int &value)
{
    if (m_client == 0) {
        hbAssertFailed(1067, s_file);
        return 0;
    }
    return m_client->request18(this, value);
}

int CSPSwdlDevCtrlCOMProxy::reply19(const int &value)
{
    if (m_client == 0) {
        hbAssertFailed(1083, s_file);
        return 0;
    }
    return m_client->requestDeviceVersions(this, value);
}

void CSPSwdlDevCtrlCOMProxy::reply20()
{
    if (m_client == 0)
        hbAssertFailed(1099, s_file);
    else
        m_client->send8();
}

void CSPSwdlDevCtrlCOMProxy::reply21()
{
    if (m_client == 0)
        hbAssertFailed(1110, s_file);
    else
        m_client->send9();
}
