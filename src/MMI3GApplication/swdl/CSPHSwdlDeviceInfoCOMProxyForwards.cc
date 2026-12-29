/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_095c626c");

class CHBPhonebookProxy {
public:
    void sendRequest0(char value) __asm__("FUN_08720dc8");
    void sendRequest3(char value) __asm__("FUN_08720ed8");
    int request3(const void *owner, int value) __asm__("FUN_08721078");
    int requestStation(const void *owner, int value) __asm__("FUN_08721118");
};

class CSPHSwdlDeviceInfoCOMProxy {
public:
    void reply0(char value) __asm__("FUN_086bb1c8");
    void reply3(char value) __asm__("FUN_086bb2b0");
    int reply12(int value) __asm__("FUN_086bb410");
    int reply13(int value) __asm__("FUN_086bb48c");

private:
    char m_0[20];
    CHBPhonebookProxy *m_client;
};

void CSPHSwdlDeviceInfoCOMProxy::reply0(char value)
{
    if (m_client == 0)
        hbAssertFailed(607, s_file);
    else
        m_client->sendRequest0(value);
}

void CSPHSwdlDeviceInfoCOMProxy::reply3(char value)
{
    if (m_client == 0)
        hbAssertFailed(666, s_file);
    else
        m_client->sendRequest3(value);
}

int CSPHSwdlDeviceInfoCOMProxy::reply12(int value)
{
    if (m_client == 0) {
        hbAssertFailed(757, s_file);
        return 0;
    }
    return m_client->request3(this, value);
}

int CSPHSwdlDeviceInfoCOMProxy::reply13(int value)
{
    if (m_client == 0) {
        hbAssertFailed(784, s_file);
        return 0;
    }
    return m_client->requestStation(this, value);
}
