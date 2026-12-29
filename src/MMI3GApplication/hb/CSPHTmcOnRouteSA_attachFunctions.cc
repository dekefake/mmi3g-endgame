/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CDiagnoseSpeechServiceClientBaseBroker {
public:
    static CDiagnoseSpeechServiceClientBaseBroker *attach(const char *text, int value) __asm__("FUN_090878ac");
};

void createProxy() __asm__("FUN_09087b90");
extern const char sDiagnoseSpeechService[] __asm__("d_0998ef8c");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CDiagnoseSpeechServiceClientBaseBroker *CDiagnoseSpeechServiceClientBaseBroker::attach(const char *text, int value)
{
    return (CDiagnoseSpeechServiceClientBaseBroker *)hbGetProxyMajor(sDiagnoseSpeechService, text, createProxy, value, 1);
}
