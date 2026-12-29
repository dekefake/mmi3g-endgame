/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHAMEngineeringClientBaseBroker {
public:
    static CSPHAMEngineeringClientBaseBroker *attach(const char *text, int value) __asm__("FUN_09129388");
};

void createProxy() __asm__("FUN_09129650");
extern const char sSPHAMEngineering[] __asm__("d_099d1f60");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHAMEngineeringClientBaseBroker *CSPHAMEngineeringClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHAMEngineeringClientBaseBroker *)hbGetProxyMajor(sSPHAMEngineering, text, createProxy, value, 1);
}
