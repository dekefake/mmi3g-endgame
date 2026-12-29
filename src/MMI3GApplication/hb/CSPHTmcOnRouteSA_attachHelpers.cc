/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHBtPresCtrlClientBaseBroker {
public:
    static CSPHBtPresCtrlClientBaseBroker *attach(const char *text, int value) __asm__("FUN_09139784");
};

void createProxy() __asm__("FUN_09139c3c");
extern const char sSPHBtPresCtrl[] __asm__("d_099d2de8");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHBtPresCtrlClientBaseBroker *CSPHBtPresCtrlClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHBtPresCtrlClientBaseBroker *)hbGetProxyMajor(sSPHBtPresCtrl, text, createProxy, value, 1);
}
