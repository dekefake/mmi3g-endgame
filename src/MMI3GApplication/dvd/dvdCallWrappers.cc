/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGDriveControlProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_0844a078");
};

class CDvdWrap : public CSGDriveControlProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_0844a0f8");
};

int CDvdWrap::call(int unused, int c, int d)
{
    return CSGDriveControlProxy::releaseProxy(0, c, d);
}
