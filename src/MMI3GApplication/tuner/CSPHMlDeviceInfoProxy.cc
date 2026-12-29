/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHMlDeviceInfoProxy {
public:
    int release(int unused, int c, int d) __asm__("FUN_09081c44");
    int releaseProxy(int b, int c, int d) __asm__("FUN_09081bf4");
};

int CSPHMlDeviceInfoProxy::release(int unused, int c, int d)
{
    return releaseProxy(0, c, d);
}
