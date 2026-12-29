/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_094f5b64");

class IGDriveImplClient {
public:
    void send1() __asm__("FUN_0844a304");
    void send2() __asm__("FUN_0844a3a4");
    void send3() __asm__("FUN_0844a3f0");
    void send4() __asm__("FUN_0844a418");
};

class CGDriveImpl {
public:
    void requestLoaderInfo() __asm__("FUN_083c9610");
    void send2() __asm__("FUN_083c9644");
    void send3() __asm__("FUN_083c9678");
    void send4() __asm__("FUN_083c96ac");

private:
    char m_0[20];
    IGDriveImplClient *m_client;
};

void CGDriveImpl::requestLoaderInfo()
{
    if (m_client == 0)
        hbAssertFailed(399, s_file);
    else
        m_client->send1();
}

void CGDriveImpl::send2()
{
    if (m_client == 0)
        hbAssertFailed(468, s_file);
    else
        m_client->send2();
}

void CGDriveImpl::send3()
{
    if (m_client == 0)
        hbAssertFailed(479, s_file);
    else
        m_client->send3();
}

void CGDriveImpl::send4()
{
    if (m_client == 0)
        hbAssertFailed(490, s_file);
    else
        m_client->send4();
}
