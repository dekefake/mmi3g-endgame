/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_095c3264");

struct TelephonyDeviceSWUpdateValueA;

class CSGTelephonyDeviceSWUpdateProxy {
public:
    int request1(const void *owner, int value) __asm__("FUN_08fe2fc4");
    int request12(const void *owner, const TelephonyDeviceSWUpdateValueA &value) __asm__("FUN_08fe3400");
};

class CSWDLITClient {
public:
    int requestStartUpdate(int value) __asm__("FUN_086ad180");
    int requestTransferData(const TelephonyDeviceSWUpdateValueA &value) __asm__("FUN_086ad1c0");

private:
    char m_0[20];
    CSGTelephonyDeviceSWUpdateProxy *m_client;
};

int CSWDLITClient::requestStartUpdate(int value)
{
    if (m_client == 0) {
        hbAssertFailed(255, s_file);
        return 0;
    }
    return m_client->request1(this, value);
}

int CSWDLITClient::requestTransferData(const TelephonyDeviceSWUpdateValueA &value)
{
    if (m_client == 0) {
        hbAssertFailed(271, s_file);
        return 0;
    }
    return m_client->request12(this, value);
}
