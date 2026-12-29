/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHCarServiceClientBaseBroker {
public:
    static CSPHCarServiceClientBaseBroker *attach(const char *text, int value) __asm__("FUN_091622b8");
};

void createProxy() __asm__("FUN_09162670");
extern const char sSPHCarService[] __asm__("s_099d4be8");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHCarServiceClientBaseBroker *CSPHCarServiceClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHCarServiceClientBaseBroker *)hbGetProxyMajor(sSPHCarService, text, createProxy, value, 1);
}
