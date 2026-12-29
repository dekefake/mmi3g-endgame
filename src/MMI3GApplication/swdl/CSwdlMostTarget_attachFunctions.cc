/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHSwdlProgressClientBaseBroker {
public:
    static CSPHSwdlProgressClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08726998");
};

void createProxy() __asm__("FUN_08726de4");
extern const char sSPHSwdlProgress[] __asm__("s_095d9100");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHSwdlProgressClientBaseBroker *CSPHSwdlProgressClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHSwdlProgressClientBaseBroker *)hbGetProxyMajor(sSPHSwdlProgress, text, createProxy, value, 1);
}
