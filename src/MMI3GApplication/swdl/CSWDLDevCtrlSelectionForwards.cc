/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_095a59a4");

class CSPHStartupProxy {
public:
    void send1() __asm__("FUN_086c2dbc");
    void send2() __asm__("FUN_086c2df8");
    void send3() __asm__("FUN_086c2e30");
    void send4() __asm__("FUN_086c325c");
    void sendStartDomain(const int &value1, const int &value2) __asm__("FUN_0871df08");
    void send6() __asm__("FUN_08720d4c");
};

class CSWDLDevCtrlSelection {
public:
    void reply5() __asm__("FUN_08609f48");
    void reply6() __asm__("FUN_08609f7c");
    void reply7() __asm__("FUN_08609fb0");
    void reply16() __asm__("FUN_0860a020");
    void requestStart(const int &value1, const int &value2) __asm__("FUN_0860a0a8");
    void reply10() __asm__("FUN_0860a0dc");

private:
    char m_0[20];
    CSPHStartupProxy *m_client;
};

void CSWDLDevCtrlSelection::reply5()
{
    if (m_client == 0)
        hbAssertFailed(819, s_file);
    else
        m_client->send1();
}

void CSWDLDevCtrlSelection::reply6()
{
    if (m_client == 0)
        hbAssertFailed(830, s_file);
    else
        m_client->send2();
}

void CSWDLDevCtrlSelection::reply7()
{
    if (m_client == 0)
        hbAssertFailed(841, s_file);
    else
        m_client->send3();
}

void CSWDLDevCtrlSelection::reply16()
{
    if (m_client == 0)
        hbAssertFailed(1045, s_file);
    else
        m_client->send4();
}

void CSWDLDevCtrlSelection::requestStart(const int &value1, const int &value2)
{
    if (m_client == 0)
        hbAssertFailed(469, s_file);
    else
        m_client->sendStartDomain(value1, value2);
}

void CSWDLDevCtrlSelection::reply10()
{
    if (m_client == 0)
        hbAssertFailed(580, s_file);
    else
        m_client->send6();
}
