/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z12hbDevicePathPKc=0x08082df8 */
typedef const char *(*DevicePathFunction)(const char *path);

extern DevicePathFunction devicePathFunction __asm__("d_09a31858");

const char *hbDevicePath(const char *path)
{
    return devicePathFunction(path);
}
