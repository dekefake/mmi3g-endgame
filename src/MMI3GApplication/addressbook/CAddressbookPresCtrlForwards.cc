/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_096808b0");

class CTrackedProxy {
public:
    void sendRequest2() __asm__("FUN_091cfd90");
    int request3(const void *owner, const int &value) __asm__("FUN_08f5a424");
};

class CAddressbookPresCtrl {
public:
    void startLinkQueue() __asm__("FUN_08879c10");
    int request3(const int &value) __asm__("FUN_08879c80");

private:
    char m_0[20];
    CTrackedProxy *m_client;
};

void CAddressbookPresCtrl::startLinkQueue()
{
    if (m_client == 0)
        hbAssertFailed(429, s_file);
    else
        m_client->sendRequest2();
}

int CAddressbookPresCtrl::request3(const int &value)
{
    if (m_client == 0) {
        hbAssertFailed(568, s_file);
        return 0;
    }
    return m_client->request3(this, value);
}
