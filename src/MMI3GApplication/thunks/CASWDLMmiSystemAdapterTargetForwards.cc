/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_095cbee4");

class IASWDLMmiSystemAdapterTargetClient {
public:
    void send1() __asm__("FUN_0876bac0");
};

class CASWDLMmiSystemAdapterTarget {
public:
    void send1() __asm__("FUN_086d7b6c");

private:
    char m_0[20];
    IASWDLMmiSystemAdapterTargetClient *m_client;
};

void CASWDLMmiSystemAdapterTarget::send1()
{
    if (m_client == 0)
        hbAssertFailed(967, s_file);
    else
        m_client->send1();
}
