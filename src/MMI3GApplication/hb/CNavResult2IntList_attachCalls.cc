/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBNetBlockInformationClientBaseBroker {
public:
    static CHBNetBlockInformationClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08dea1a4");
};

void createProxy() __asm__("FUN_08dea418");
extern const char sHBNetBlockInformation[] __asm__("s_098590f0");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CHBNetBlockInformationClientBaseBroker *CHBNetBlockInformationClientBaseBroker::attach(const char *text, int value)
{
    return (CHBNetBlockInformationClientBaseBroker *)hbGetProxyMajor(sHBNetBlockInformation, text, createProxy, value, 1);
}
