/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapDrawSurface {
public:
    void clearPois() __asm__("FUN_09336dc8");

private:
    int m_0[178];
    int m_712;
    int m_716;
};

void CGMapDrawSurface::clearPois()
{
    m_712 = 0;
    m_716 = 0;
}
