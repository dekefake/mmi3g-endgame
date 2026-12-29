/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGeneralTimeSettings {
public:
    int syncTimeoutMs() __asm__("FUN_0855632c");
    int pollIntervalMs() __asm__("FUN_08556444");
    int gpsTimeoutMs() __asm__("FUN_0855686c");
    int radioTimeoutMs() __asm__("FUN_08556894");
};

int CGeneralTimeSettings::syncTimeoutMs()
{
    return 2000;
}

int CGeneralTimeSettings::pollIntervalMs()
{
    return 200;
}

int CGeneralTimeSettings::gpsTimeoutMs()
{
    return 10000;
}

int CGeneralTimeSettings::radioTimeoutMs()
{
    return 10000;
}
