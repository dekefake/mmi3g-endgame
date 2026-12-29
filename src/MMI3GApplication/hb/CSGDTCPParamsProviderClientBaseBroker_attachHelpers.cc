/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHTTSClientBaseBroker {
public:
    static CSPHTTSClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08737b4c");
};

void createProxy() __asm__("FUN_08738154");
extern const char sSPHTTS[] __asm__("s_095d9eb0");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHTTSClientBaseBroker *CSPHTTSClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHTTSClientBaseBroker *)hbGetProxyMajor(sSPHTTS, text, createProxy, value, 1);
}
