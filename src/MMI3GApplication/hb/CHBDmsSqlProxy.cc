/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDmsSqlProxy {
public:
    int release(int unused, int c, int d) __asm__("FUN_08f5f1f8");
    int releaseProxy(int b, int c, int d) __asm__("FUN_08f5f1a8");
};

int CHBDmsSqlProxy::release(int unused, int c, int d)
{
    return releaseProxy(0, c, d);
}
