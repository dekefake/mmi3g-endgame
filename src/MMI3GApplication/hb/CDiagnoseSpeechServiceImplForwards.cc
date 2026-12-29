/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_095a34a0");

struct CHBString;

class CDiagnoseSpeechProxy {
public:
    void sendRequest7(char value1, const CHBString &value2) __asm__("FUN_09085098");
};

class CDiagnoseSpeechServiceImpl {
public:
    void sendRequest7(char value1, const CHBString &value2) __asm__("FUN_08605950");

private:
    char m_0[20];
    CDiagnoseSpeechProxy *m_client;
};

void CDiagnoseSpeechServiceImpl::sendRequest7(char value1, const CHBString &value2)
{
    if (m_client == 0)
        hbAssertFailed(733, s_file);
    else
        m_client->sendRequest7(value1, value2);
}
