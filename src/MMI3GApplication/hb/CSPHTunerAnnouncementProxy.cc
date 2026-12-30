/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHTunerAnnouncementProxy {
public:
    int release(int unused, int c, int d) __asm__("FUN_091bdb58");
    int releaseProxy(int b, int c, int d) __asm__("FUN_091bdac0");
};

int CSPHTunerAnnouncementProxy::release(int unused, int c, int d)
{
    return releaseProxy(0, c, d);
}
