/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_0951805c");

struct CDTCPSetupKey;

class CSGDTCPSetupProxyRequests {
public:
    int request05(const void *owner, const CDTCPSetupKey &key) __asm__("FUN_0848cb1c");
    int request2(const void *owner, int value) __asm__("FUN_083909a8");
    int request32(const void *owner, const int &value) __asm__("FUN_08390a5c");
};

class CGDTCPDevCtrl {
public:
    int requestFlags(const CDTCPSetupKey &key) __asm__("FUN_08436de4");
    int request2(int value) __asm__("FUN_08436e24");
    int request32(const int &value) __asm__("FUN_08436e64");

private:
    char m_0[20];
    CSGDTCPSetupProxyRequests *m_client;
};

int CGDTCPDevCtrl::requestFlags(const CDTCPSetupKey &key)
{
    if (m_client == 0) {
        hbAssertFailed(302, s_file);
        return 0;
    }
    return m_client->request05(this, key);
}

int CGDTCPDevCtrl::request2(int value)
{
    if (m_client == 0) {
        hbAssertFailed(862, s_file);
        return 0;
    }
    return m_client->request2(this, value);
}

int CGDTCPDevCtrl::request32(const int &value)
{
    if (m_client == 0) {
        hbAssertFailed(889, s_file);
        return 0;
    }
    return m_client->request32(this, value);
}
