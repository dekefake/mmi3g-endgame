/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGSurfaceRegionItem {
public:
    int doSurface() __asm__("FUN_08d11306");

private:
    int m_pad0;
    int m_surface;
};

int CGSurfaceRegionItem::doSurface()
{
    return m_surface;
}
