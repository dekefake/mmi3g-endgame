/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("d_096f8d7c");

class CSCradleDiagnoseProxy {
public:
    void requestSetGsmPersistent(const int &on) __asm__("FUN_0919a764");
};

class CTelephonyPresCtrlTracer {
public:
    void requestSetGsmPersistent(const int &on) __asm__("FUN_08984390");

private:
    char m_0[20];
    CSCradleDiagnoseProxy *m_client;
};

void CTelephonyPresCtrlTracer::requestSetGsmPersistent(const int &on)
{
    if (m_client == 0)
        hbAssertFailed(317, s_file);
    else
        m_client->requestSetGsmPersistent(on);
}
