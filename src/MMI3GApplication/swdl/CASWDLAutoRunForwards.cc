/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_095b27e0");

class IASWDLAutoRunClient {
public:
    void send1() __asm__("FUN_0872bc24");
    int request2(const void *owner, int value) __asm__("FUN_0872bda0");
    void send3() __asm__("FUN_0872be1c");
    void send4() __asm__("FUN_0872bf3c");
};

class CASWDLAutoRun {
public:
    void reply0() __asm__("FUN_08655168");
    int reply3(int value) __asm__("FUN_086551dc");
    void setMediumAccepted() __asm__("FUN_0865521c");
    void startCompatible() __asm__("FUN_0865528c");

private:
    char m_0[20];
    IASWDLAutoRunClient *m_client;
};

void CASWDLAutoRun::reply0()
{
    if (m_client == 0)
        hbAssertFailed(1099, s_file);
    else
        m_client->send1();
}

int CASWDLAutoRun::reply3(int value)
{
    if (m_client == 0) {
        hbAssertFailed(1169, s_file);
        return 0;
    }
    return m_client->request2(this, value);
}

void CASWDLAutoRun::setMediumAccepted()
{
    if (m_client == 0)
        hbAssertFailed(1201, s_file);
    else
        m_client->send3();
}

void CASWDLAutoRun::startCompatible()
{
    if (m_client == 0)
        hbAssertFailed(1260, s_file);
    else
        m_client->send4();
}
