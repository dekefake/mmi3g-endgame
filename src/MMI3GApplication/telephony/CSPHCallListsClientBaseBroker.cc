/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHCallListsClientBaseBroker {
public:
    static CSPHCallListsClientBaseBroker *attach(const char *text, int value) __asm__("FUN_09142b98");
};

void createProxy() __asm__("FUN_09142fb0");
extern const char sSPHCallLists[] __asm__("d_099d37e0");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHCallListsClientBaseBroker *CSPHCallListsClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHCallListsClientBaseBroker *)hbGetProxyMajor(sSPHCallLists, text, createProxy, value, 1);
}
