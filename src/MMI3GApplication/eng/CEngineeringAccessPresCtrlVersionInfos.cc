/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
int devctl(int, int, void *, unsigned, const int *) __asm__("FUN_0804acdc");
int readVersionRegister(int value, unsigned &value2) __asm__("FUN_0894f994");

int readVersionRegister(int value, unsigned &value2)
{
    unsigned value3 = 0;
    int devctl2 = devctl(value, 0x40040501, &value3, 4, 0);
    if (!devctl2)
        value2 = value3;
    return devctl2;
}
