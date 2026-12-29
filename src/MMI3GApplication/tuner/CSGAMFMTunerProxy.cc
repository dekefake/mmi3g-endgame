/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGAMFMTunerProxy {
public:
    int release(int unused, int c, int d) __asm__("FUN_08faef30");
    int releaseProxy(int b, int c, int d) __asm__("FUN_08faeee0");
};

int CSGAMFMTunerProxy::release(int unused, int c, int d)
{
    return releaseProxy(0, c, d);
}
