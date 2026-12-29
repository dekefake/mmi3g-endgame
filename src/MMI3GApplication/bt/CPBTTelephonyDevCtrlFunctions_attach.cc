/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSGDeviceDataClientBaseBroker {
public:
    static CSGDeviceDataClientBaseBroker *attach(const char *text, int value) __asm__("FUN_084ceb08");
};

void createProxy() __asm__("FUN_084cf158");
extern const char sSGDeviceData[] __asm__("s_0953c870");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSGDeviceDataClientBaseBroker *CSGDeviceDataClientBaseBroker::attach(const char *text, int value)
{
    return (CSGDeviceDataClientBaseBroker *)hbGetProxyMajor(sSGDeviceData, text, createProxy, value, 1);
}
