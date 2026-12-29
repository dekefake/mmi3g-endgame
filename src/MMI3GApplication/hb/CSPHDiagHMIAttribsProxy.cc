/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHDiagHMIAttribsProxy {
public:
    int release(int unused, int c, int d) __asm__("FUN_091755d0");
    int releaseProxy(int b, int c, int d) __asm__("FUN_09175564");
};

int CSPHDiagHMIAttribsProxy::release(int unused, int c, int d)
{
    return releaseProxy(0, c, d);
}
