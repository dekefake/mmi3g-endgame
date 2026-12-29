/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHDisplayManagementClientBaseBroker {
public:
    static CSPHDisplayManagementClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0917b3b8");
};

void createProxy() __asm__("FUN_0917bb08");
extern const char sSPHDisplayManagement[] __asm__("s_099d6324");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHDisplayManagementClientBaseBroker *CSPHDisplayManagementClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHDisplayManagementClientBaseBroker *)hbGetProxyMajor(sSPHDisplayManagement, text, createProxy, value, 1);
}
