/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_095ae850");

class IASWDLTestMDClient {
public:
    void send1() __asm__("FUN_086c3284");
};

class CASWDLTestMD {
public:
    void requestRestart() __asm__("FUN_08634edc");

private:
    char m_0[20];
    IASWDLTestMDClient *m_client;
};

void CASWDLTestMD::requestRestart()
{
    if (m_client == 0)
        hbAssertFailed(1056, s_file);
    else
        m_client->send1();
}
