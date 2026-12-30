/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_095c5fdc");

class ISPHSwdlProgressCOMProxyClient {
public:
    void send1() __asm__("FUN_08726ab8");
    void send2() __asm__("FUN_08726afc");
};

class CSPHSwdlProgressCOMProxy {
public:
    void reply0() __asm__("FUN_086ba388");
    void reply1() __asm__("FUN_086ba3bc");

private:
    char m_0[20];
    ISPHSwdlProgressCOMProxyClient *m_client;
};

void CSPHSwdlProgressCOMProxy::reply0()
{
    if (m_client == 0)
        hbAssertFailed(378, s_file);
    else
        m_client->send1();
}

void CSPHSwdlProgressCOMProxy::reply1()
{
    if (m_client == 0)
        hbAssertFailed(409, s_file);
    else
        m_client->send2();
}
