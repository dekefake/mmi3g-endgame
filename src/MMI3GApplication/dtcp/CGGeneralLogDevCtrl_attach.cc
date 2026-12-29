/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSGDTCPSetupClientBaseBroker {
public:
    static CSGDTCPSetupClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0848c8e4");
};

void createProxy() __asm__("FUN_0848cc40");
extern const char sSGDTCPSetup[] __asm__("s_09523aa0");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSGDTCPSetupClientBaseBroker *CSGDTCPSetupClientBaseBroker::attach(const char *text, int value)
{
    return (CSGDTCPSetupClientBaseBroker *)hbGetProxyMajor(sSGDTCPSetup, text, createProxy, value, 1);
}
