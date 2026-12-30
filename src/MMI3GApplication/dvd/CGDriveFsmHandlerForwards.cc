/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_094f6694");

class IGDriveFsmHandlerClient {
public:
    void send1() __asm__("FUN_0844a230");
    void send2() __asm__("FUN_0844a258");
    void send3() __asm__("FUN_0844a280");
    void send4() __asm__("FUN_0844a2a8");
    void send5() __asm__("FUN_0844a2dc");
};

class CGDriveFsmHandler {
public:
    void insert() __asm__("FUN_083cc2ec");
    void load() __asm__("FUN_083cc320");
    void eject() __asm__("FUN_083cc354");
    void select() __asm__("FUN_083cc388");
    void send5() __asm__("FUN_083cc3bc");

private:
    char m_0[20];
    IGDriveFsmHandlerClient *m_client;
};

void CGDriveFsmHandler::insert()
{
    if (m_client == 0)
        hbAssertFailed(344, s_file);
    else
        m_client->send1();
}

void CGDriveFsmHandler::load()
{
    if (m_client == 0)
        hbAssertFailed(355, s_file);
    else
        m_client->send2();
}

void CGDriveFsmHandler::eject()
{
    if (m_client == 0)
        hbAssertFailed(366, s_file);
    else
        m_client->send3();
}

void CGDriveFsmHandler::select()
{
    if (m_client == 0)
        hbAssertFailed(377, s_file);
    else
        m_client->send4();
}

void CGDriveFsmHandler::send5()
{
    if (m_client == 0)
        hbAssertFailed(388, s_file);
    else
        m_client->send5();
}
