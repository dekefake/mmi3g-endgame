/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHConManClientBaseBroker {
public:
    static CSPHConManClientBaseBroker *attach(const char *text, int value) __asm__("FUN_091674d4");
};

void createProxy() __asm__("FUN_0916769c");
extern const char sSPHConMan[] __asm__("d_099d50a4");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHConManClientBaseBroker *CSPHConManClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHConManClientBaseBroker *)hbGetProxyMajor(sSPHConMan, text, createProxy, value, 1);
}
