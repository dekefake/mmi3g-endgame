/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPProfMgrAdbClientBaseBroker {
public:
    static CSPProfMgrAdbClientBaseBroker *attach(const char *text, int value) __asm__("FUN_091cfc44");
};

void createProxy() __asm__("FUN_091cfeac");
extern const char sSPProfMgrAdb[] __asm__("d_099dbb7c");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPProfMgrAdbClientBaseBroker *CSPProfMgrAdbClientBaseBroker::attach(const char *text, int value)
{
    return (CSPProfMgrAdbClientBaseBroker *)hbGetProxyMajor(sSPProfMgrAdb, text, createProxy, value, 1);
}
