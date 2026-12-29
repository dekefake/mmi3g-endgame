/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHPowerManagementClientBaseBroker {
public:
    static CSPHPowerManagementClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0919d29c");
};

void createProxy() __asm__("FUN_0919d4ec");
extern const char sSPHPowerManagement[] __asm__("d_099d8980");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHPowerManagementClientBaseBroker *CSPHPowerManagementClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHPowerManagementClientBaseBroker *)hbGetProxyMajor(sSPHPowerManagement, text, createProxy, value, 1);
}
