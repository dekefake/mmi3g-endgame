/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_0956e7ec");

struct CHBString;

class CSGNavAppProxy {
public:
    void send1() __asm__("FUN_08608af8");
    void send2() __asm__("FUN_08608478");
    void send3() __asm__("FUN_086084cc");
    void sendRequest62(const CHBString &value1, short value2) __asm__("FUN_08105d9c");
};

class CPNavUpdateCtrl {
public:
    void responseCheck() __asm__("FUN_08588f10");
    void responsePrepared() __asm__("FUN_08588f44");
    void responseFinalized() __asm__("FUN_08588f78");
    void setOption(const CHBString &value1, short value2) __asm__("FUN_08588fac");

private:
    char m_0[20];
    CSGNavAppProxy *m_client;
};

void CPNavUpdateCtrl::responseCheck()
{
    if (m_client == 0)
        hbAssertFailed(326, s_file);
    else
        m_client->send1();
}

void CPNavUpdateCtrl::responsePrepared()
{
    if (m_client == 0)
        hbAssertFailed(337, s_file);
    else
        m_client->send2();
}

void CPNavUpdateCtrl::responseFinalized()
{
    if (m_client == 0)
        hbAssertFailed(348, s_file);
    else
        m_client->send3();
}

void CPNavUpdateCtrl::setOption(const CHBString &value1, short value2)
{
    if (m_client == 0)
        hbAssertFailed(3174, s_file);
    else
        m_client->sendRequest62(value1, value2);
}
