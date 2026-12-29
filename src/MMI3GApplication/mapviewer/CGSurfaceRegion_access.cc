/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGSurfaceAllocatorResult2;

class CGSurfaceRegion {
public:
    CGSurfaceAllocatorResult2 *doFree() __asm__("FUN_08d112e0");

private:
    CGSurfaceAllocatorResult2 *m_free;
};

CGSurfaceAllocatorResult2 *CGSurfaceRegion::doFree()
{
    return m_free;
}
