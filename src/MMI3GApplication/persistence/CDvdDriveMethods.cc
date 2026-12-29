/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDvdDrive {
public:
    static void releaseProxy(const char *name) __asm__("FUN_0844cc14");
};

class CSGDriveProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0844cbc4");
};

void CDvdDrive::releaseProxy(const char *name)
{
    CSGDriveProxy::releaseProxy(name, 0);
}
