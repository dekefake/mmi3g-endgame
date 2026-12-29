/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHSwdlSelectionClientBaseBroker {
public:
    static CSPHSwdlSelectionClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0872bab4");
};

void createProxy() __asm__("FUN_0872c718");
extern const char sSPHSwdlSelection[] __asm__("s_095d95ac");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHSwdlSelectionClientBaseBroker *CSPHSwdlSelectionClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHSwdlSelectionClientBaseBroker *)hbGetProxyMajor(sSPHSwdlSelection, text, createProxy, value, 1);
}
