/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHSDARSTunerClientBaseBroker {
public:
    static CSPHSDARSTunerClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0871b7c0");
};

void createProxy() __asm__("FUN_0871bdc0");
extern const char sSPHSDARSTuner[] __asm__("s_095d859c");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHSDARSTunerClientBaseBroker *CSPHSDARSTunerClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHSDARSTunerClientBaseBroker *)hbGetProxyMajor(sSPHSDARSTuner, text, createProxy, value, 1);
}
