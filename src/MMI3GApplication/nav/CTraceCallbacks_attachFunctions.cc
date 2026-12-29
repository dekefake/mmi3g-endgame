/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSGNavClientBaseBroker {
public:
    static CSGNavClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08105ba8");
};

void createProxy() __asm__("FUN_08107a04");
extern const char sSGNav[] __asm__("s_093e886c");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSGNavClientBaseBroker *CSGNavClientBaseBroker::attach(const char *text, int value)
{
    return (CSGNavClientBaseBroker *)hbGetProxyMajor(sSGNav, text, createProxy, value, 1);
}
