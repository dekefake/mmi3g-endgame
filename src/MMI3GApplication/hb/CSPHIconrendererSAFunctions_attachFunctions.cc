/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSGErrorMemoryCtrlClientBaseBroker {
public:
    static CSGErrorMemoryCtrlClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0902c568");
};

void createProxy() __asm__("FUN_0902c83c");
extern const char sSGErrorMemoryCtrl[] __asm__("s_0997c9d4");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSGErrorMemoryCtrlClientBaseBroker *CSGErrorMemoryCtrlClientBaseBroker::attach(const char *text, int value)
{
    return (CSGErrorMemoryCtrlClientBaseBroker *)hbGetProxyMajor(sSGErrorMemoryCtrl, text, createProxy, value, 1);
}
