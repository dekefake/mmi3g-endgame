/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_096dd348");

class IEngineeringAccessPresCtrlTmcClient {
public:
    void send1() __asm__("FUN_0906d75c");
};

class CEngineeringAccessPresCtrlTmc {
public:
    void requestEngineeringMode() __asm__("FUN_0893c864");

private:
    char m_0[20];
    IEngineeringAccessPresCtrlTmcClient *m_client;
};

void CEngineeringAccessPresCtrlTmc::requestEngineeringMode()
{
    if (m_client == 0)
        hbAssertFailed(184, s_file);
    else
        m_client->send1();
}
