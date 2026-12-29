/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_0956413c");

class CErrorMemoryClient {
public:
    void registerClient() __asm__("FUN_0902a8ac");
    void unregisterClient() __asm__("FUN_0902a4d0");
};

class CSPHNavAudiNG3Impl {
public:
    void registerErrors() __asm__("FUN_0856f7c8");
    void unregisterErrors() __asm__("FUN_0856f7fc");

private:
    char m_0[20];
    CErrorMemoryClient *m_client;
};

void CSPHNavAudiNG3Impl::registerErrors()
{
    if (m_client == 0)
        hbAssertFailed(194, s_file);
    else
        m_client->registerClient();
}

void CSPHNavAudiNG3Impl::unregisterErrors()
{
    if (m_client == 0)
        hbAssertFailed(205, s_file);
    else
        m_client->unregisterClient();
}
