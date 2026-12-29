/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPVCardClientBaseBroker {
public:
    static CSPVCardClientBaseBroker *attach(const char *text, int value) __asm__("FUN_091c826c");
};

void createProxy() __asm__("FUN_091c841c");
extern const char sSPVCard[] __asm__("s_099db174");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPVCardClientBaseBroker *CSPVCardClientBaseBroker::attach(const char *text, int value)
{
    return (CSPVCardClientBaseBroker *)hbGetProxyMajor(sSPVCard, text, createProxy, value, 1);
}
