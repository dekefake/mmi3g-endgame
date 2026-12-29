/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHTmcEngineeringClientBaseBroker {
public:
    static CSPHTmcEngineeringClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0906d650");
};

void createProxy() __asm__("FUN_0906d8a0");
extern const char sSPHTmcEngineering[] __asm__("d_0998bebc");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHTmcEngineeringClientBaseBroker *CSPHTmcEngineeringClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHTmcEngineeringClientBaseBroker *)hbGetProxyMajor(sSPHTmcEngineering, text, createProxy, value, 1);
}
