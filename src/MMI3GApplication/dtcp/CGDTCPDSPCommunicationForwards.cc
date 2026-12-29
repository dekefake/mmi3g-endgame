/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_0951aa94");

struct DTCPSetupValueA;

class CSGDTCPSetupProxy {
public:
    int request0(const void *owner, const DTCPSetupValueA &value) __asm__("FUN_0848c9f0");
    int request1(const void *owner, const DTCPSetupValueA &value) __asm__("FUN_0848ca54");
    int request2(const void *owner, const DTCPSetupValueA &value) __asm__("FUN_0848cab8");
    void send4() __asm__("FUN_0852ad14");
};

class CGDTCPDSPCommunication {
public:
    int request0(const DTCPSetupValueA &value) __asm__("FUN_0844079c");
    int request1(const DTCPSetupValueA &value) __asm__("FUN_084407dc");
    int request2(const DTCPSetupValueA &value) __asm__("FUN_0844081c");
    void getDTCPParams() __asm__("FUN_08440980");

private:
    char m_0[20];
    CSGDTCPSetupProxy *m_client;
};

int CGDTCPDSPCommunication::request0(const DTCPSetupValueA &value)
{
    if (m_client == 0) {
        hbAssertFailed(244, s_file);
        return 0;
    }
    return m_client->request0(this, value);
}

int CGDTCPDSPCommunication::request1(const DTCPSetupValueA &value)
{
    if (m_client == 0) {
        hbAssertFailed(265, s_file);
        return 0;
    }
    return m_client->request1(this, value);
}

int CGDTCPDSPCommunication::request2(const DTCPSetupValueA &value)
{
    if (m_client == 0) {
        hbAssertFailed(286, s_file);
        return 0;
    }
    return m_client->request2(this, value);
}

void CGDTCPDSPCommunication::getDTCPParams()
{
    if (m_client == 0)
        hbAssertFailed(208, s_file);
    else
        m_client->send4();
}
