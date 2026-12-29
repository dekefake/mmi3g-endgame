/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHSwdlLoggingClientBaseBroker {
public:
    static CSPHSwdlLoggingClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08723b74");
};

void createProxy() __asm__("FUN_08724168");
extern const char sSPHSwdlLogging[] __asm__("s_095d8e10");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHSwdlLoggingClientBaseBroker *CSPHSwdlLoggingClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHSwdlLoggingClientBaseBroker *)hbGetProxyMajor(sSPHSwdlLogging, text, createProxy, value, 1);
}
