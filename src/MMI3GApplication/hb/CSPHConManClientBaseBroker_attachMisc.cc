/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHProfileManagerClientBaseBroker {
public:
    static CSPHProfileManagerClientBaseBroker *attach(const char *text, int value) __asm__("FUN_091a01a8");
};

void createProxy() __asm__("FUN_091a07d8");
extern const char sSPHProfileManager[] __asm__("s_099d8cdc");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHProfileManagerClientBaseBroker *CSPHProfileManagerClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHProfileManagerClientBaseBroker *)hbGetProxyMajor(sSPHProfileManager, text, createProxy, value, 1);
}
