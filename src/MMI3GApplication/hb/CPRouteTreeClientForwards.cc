/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_09562500");

class CSGRouteTreeExtensionProxy {
public:
    void sendRequest5(int value1, int value2) __asm__("FUN_08dd28c4");
};

class CPRouteTreeClient {
public:
    void sendRequest5(int value1, int value2) __asm__("FUN_0856bf5c");

private:
    char m_0[20];
    CSGRouteTreeExtensionProxy *m_client;
};

void CPRouteTreeClient::sendRequest5(int value1, int value2)
{
    if (m_client == 0)
        hbAssertFailed(613, s_file);
    else
        m_client->sendRequest5(value1, value2);
}
