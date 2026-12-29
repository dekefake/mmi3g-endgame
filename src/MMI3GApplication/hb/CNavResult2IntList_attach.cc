/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSGMostSubsystemClientBaseBroker {
public:
    static CSGMostSubsystemClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08dd3bc8");
};

void createProxy() __asm__("FUN_08dd3d18");
extern const char sSGMostSubsystem[] __asm__("s_098523c8");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSGMostSubsystemClientBaseBroker *CSGMostSubsystemClientBaseBroker::attach(const char *text, int value)
{
    return (CSGMostSubsystemClientBaseBroker *)hbGetProxyMajor(sSGMostSubsystem, text, createProxy, value, 1);
}
