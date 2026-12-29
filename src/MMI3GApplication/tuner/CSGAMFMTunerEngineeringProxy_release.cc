/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGAMFMTunerEngineeringProxy {
public:
    int release(int unused, int c, int d) __asm__("FUN_08fae25c");
    int releaseProxy(int b, int c, int d) __asm__("FUN_08fae20c");
};

int CSGAMFMTunerEngineeringProxy::release(int unused, int c, int d)
{
    return releaseProxy(0, c, d);
}
