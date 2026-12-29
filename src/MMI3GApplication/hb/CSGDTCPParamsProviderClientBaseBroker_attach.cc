/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CNdrServiceClientBaseBroker {
public:
    static CNdrServiceClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0853fc78");
};

void createProxy() __asm__("FUN_0853ff3c");
extern const char sNdrService[] __asm__("s_0955444c");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CNdrServiceClientBaseBroker *CNdrServiceClientBaseBroker::attach(const char *text, int value)
{
    return (CNdrServiceClientBaseBroker *)hbGetProxyMajor(sNdrService, text, createProxy, value, 1);
}
