/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSGVCardClientBaseBroker {
public:
    static CSGVCardClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08fde04c");
};

void createProxy() __asm__("FUN_08fde248");
extern const char sSGVCard[] __asm__("s_099700e8");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSGVCardClientBaseBroker *CSGVCardClientBaseBroker::attach(const char *text, int value)
{
    return (CSGVCardClientBaseBroker *)hbGetProxyMajor(sSGVCard, text, createProxy, value, 1);
}
