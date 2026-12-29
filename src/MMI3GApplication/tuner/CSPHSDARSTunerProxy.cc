/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHSDARSTunerProxy {
public:
    int release(int unused, int c, int d) __asm__("FUN_0871b7f0");
    int releaseProxy(int b, int c, int d) __asm__("FUN_0871b728");
};

int CSPHSDARSTunerProxy::release(int unused, int c, int d)
{
    return releaseProxy(0, c, d);
}
