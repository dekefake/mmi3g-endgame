/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHIOControllerClientBaseBroker {
public:
    static CSPHIOControllerClientBaseBroker *attach(const char *text, int value) __asm__("FUN_091813a8");
};

void createProxy() __asm__("FUN_09181664");
extern const char sSPHIOController[] __asm__("s_099d6cd0");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSPHIOControllerClientBaseBroker *CSPHIOControllerClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHIOControllerClientBaseBroker *)hbGetProxyMajor(sSPHIOController, text, createProxy, value, 1);
}
