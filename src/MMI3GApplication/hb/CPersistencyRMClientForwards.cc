/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_0954db90");

struct CHBString;

class CPersistencySystem {
public:
    void registerName(const CHBString &name) __asm__("FUN_08529688");
    void unregisterName(const CHBString &name) __asm__("FUN_085296cc");
};

class CPersistencyRMClient {
public:
    void subscribePersistency(const CHBString &name) __asm__("FUN_08521d3c");
    void unsubscribePersistency(const CHBString &name) __asm__("FUN_08521d70");

private:
    char m_0[20];
    CPersistencySystem *m_client;
};

void CPersistencyRMClient::subscribePersistency(const CHBString &name)
{
    if (m_client == 0)
        hbAssertFailed(264, s_file);
    else
        m_client->registerName(name);
}

void CPersistencyRMClient::unsubscribePersistency(const CHBString &name)
{
    if (m_client == 0)
        hbAssertFailed(275, s_file);
    else
        m_client->unregisterName(name);
}
