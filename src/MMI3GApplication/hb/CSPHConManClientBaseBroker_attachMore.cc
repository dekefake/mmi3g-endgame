/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPProfileManagerClientBaseBroker {
public:
    static CSPProfileManagerClientBaseBroker *attach(const char *text, int value) __asm__("FUN_091cd5c0");
};

void createProxy() __asm__("FUN_091cd9f4");
extern const char sSPProfileManager[] __asm__("d_099db888");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPProfileManagerClientBaseBroker *CSPProfileManagerClientBaseBroker::attach(const char *text, int value)
{
    return (CSPProfileManagerClientBaseBroker *)hbGetProxyMajor(sSPProfileManager, text, createProxy, value, 1);
}
