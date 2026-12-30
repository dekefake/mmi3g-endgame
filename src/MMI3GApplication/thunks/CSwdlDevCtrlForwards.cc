/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_095a8e20");

class COnOffProxy {
public:
    void requestRestart(const int &mode) __asm__("FUN_0876b7b8");
    void send2() __asm__("FUN_0876b9f0");
    void readString(int scope, long long key) __asm__("FUN_087197bc");
};

class CSwdlDevCtrl {
public:
    void setResetMode(const int &mode) __asm__("FUN_08623760");
    void requestSetSWDLMode() __asm__("FUN_08623794");
    void requestReadBuffer(int scope, long long key) __asm__("FUN_08623808");

private:
    char m_0[20];
    COnOffProxy *m_client;
};

void CSwdlDevCtrl::setResetMode(const int &mode)
{
    if (m_client == 0)
        hbAssertFailed(791, s_file);
    else
        m_client->requestRestart(mode);
}

void CSwdlDevCtrl::requestSetSWDLMode()
{
    if (m_client == 0)
        hbAssertFailed(923, s_file);
    else
        m_client->send2();
}

void CSwdlDevCtrl::requestReadBuffer(int scope, long long key)
{
    if (m_client == 0)
        hbAssertFailed(602, s_file);
    else
        m_client->readString(scope, key);
}
