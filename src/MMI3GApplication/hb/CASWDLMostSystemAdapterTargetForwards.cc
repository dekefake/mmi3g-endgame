/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_095cbbd8");

class CSGOnOffProxy {
public:
    void setMode(const int &value) __asm__("FUN_0876b898");
    void send2() __asm__("FUN_0876b990");
};

class CASWDLMostSystemAdapterTarget {
public:
    void notify(const int &value) __asm__("FUN_086d77f8");
    void send2() __asm__("FUN_086d782c");

private:
    char m_0[20];
    CSGOnOffProxy *m_client;
};

void CASWDLMostSystemAdapterTarget::notify(const int &value)
{
    if (m_client == 0)
        hbAssertFailed(846, s_file);
    else
        m_client->setMode(value);
}

void CASWDLMostSystemAdapterTarget::send2()
{
    if (m_client == 0)
        hbAssertFailed(901, s_file);
    else
        m_client->send2();
}
