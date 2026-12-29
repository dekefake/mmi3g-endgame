/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBNetBlockInformationProxy {
public:
    int release(int unused, int c, int d) __asm__("FUN_08dea1d4");
    int releaseProxy(int b, int c, int d) __asm__("FUN_08dea154");
};

int CHBNetBlockInformationProxy::release(int unused, int c, int d)
{
    return releaseProxy(0, c, d);
}
