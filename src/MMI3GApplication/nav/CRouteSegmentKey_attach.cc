/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHOnOffClientBaseBroker {
public:
    static CSPHOnOffClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08768818");
};

void createProxy() __asm__("FUN_08768c20");
extern const char sSPHOnOff[] __asm__("s_095e53ec");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHOnOffClientBaseBroker *CSPHOnOffClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHOnOffClientBaseBroker *)hbGetProxyMajor(sSPHOnOff, text, createProxy, value, 1);
}
