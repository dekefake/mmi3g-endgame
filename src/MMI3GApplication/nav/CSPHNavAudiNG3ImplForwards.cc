/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_0956413c");

class CErrorMemoryClient {
public:
    void registerClient() __asm__("FUN_0902a8ac");
    void unregisterClient() __asm__("FUN_0902a4d0");
};

class CNavTarget_25 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_085933b4");
    char m_0;
};

class CSPHNavAudiNG3Impl {
public:
    void registerErrors() __asm__("FUN_0856f7c8");
    void unregisterErrors() __asm__("FUN_0856f7fc");
    int invoke(int b, int c, int d) __asm__("FUN_08571ae8");

private:
    char m_0[20];
    CErrorMemoryClient *m_client;
    int m_24[793];
    CNavTarget_25 m_target;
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

int CSPHNavAudiNG3Impl::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}
