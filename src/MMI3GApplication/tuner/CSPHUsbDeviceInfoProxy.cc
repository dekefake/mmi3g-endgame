/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHUsbDeviceInfoProxy {
public:
    int release(int unused, int c, int d) __asm__("FUN_09082700");
    int releaseProxy(int b, int c, int d) __asm__("FUN_090826b0");
};

int CSPHUsbDeviceInfoProxy::release(int unused, int c, int d)
{
    return releaseProxy(0, c, d);
}
