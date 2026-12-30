/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_097038f8");

class CSGTelephonyProxy {
public:
    void requestInstance(unsigned char instanceId) __asm__("FUN_0846f9dc");
};

class CSGTelephonyClientBaseNADImpl {
public:
    void connect(unsigned char instanceId) __asm__("FUN_08993434");

private:
    char m_0[20];
    CSGTelephonyProxy *m_client;
};

void CSGTelephonyClientBaseNADImpl::connect(unsigned char instanceId)
{
    if (m_client == 0)
        hbAssertFailed(1561, s_file);
    else
        m_client->requestInstance(instanceId);
}
