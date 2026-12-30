/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_095c5af0");

class ISPHSwdlLoggingCOMProxyClient {
public:
    int requestSetUpdate(const void *owner, int value) __asm__("FUN_08723cdc");
    void requestSelectSubUpdate() __asm__("FUN_08723d40");
    int requestGetUnusualEvent(const void *owner, int value) __asm__("FUN_08723e08");
};

class CSPHSwdlLoggingCOMProxy {
public:
    int reply0(int value) __asm__("FUN_086b6154");
    void reply2() __asm__("FUN_086b6194");
    int reply5(int value) __asm__("FUN_086b6240");

private:
    char m_0[20];
    ISPHSwdlLoggingCOMProxyClient *m_client;
};

int CSPHSwdlLoggingCOMProxy::reply0(int value)
{
    if (m_client == 0) {
        hbAssertFailed(322, s_file);
        return 0;
    }
    return m_client->requestSetUpdate(this, value);
}

void CSPHSwdlLoggingCOMProxy::reply2()
{
    if (m_client == 0)
        hbAssertFailed(338, s_file);
    else
        m_client->requestSelectSubUpdate();
}

int CSPHSwdlLoggingCOMProxy::reply5(int value)
{
    if (m_client == 0) {
        hbAssertFailed(381, s_file);
        return 0;
    }
    return m_client->requestGetUnusualEvent(this, value);
}
