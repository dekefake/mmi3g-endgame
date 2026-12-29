/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSGTmcCmdCtrlClientBaseBroker {
public:
    static CSGTmcCmdCtrlClientBaseBroker *attach(const char *text, int value) __asm__("FUN_080f2af4");
};

void createProxy() __asm__("FUN_080f2ee8");
extern const char sSGTmcCmdCtrl[] __asm__("s_093e6be4");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSGTmcCmdCtrlClientBaseBroker *CSGTmcCmdCtrlClientBaseBroker::attach(const char *text, int value)
{
    return (CSGTmcCmdCtrlClientBaseBroker *)hbGetProxyMajor(sSGTmcCmdCtrl, text, createProxy, value, 1);
}
