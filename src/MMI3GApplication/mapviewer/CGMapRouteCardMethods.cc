/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapRouteCard {
public:
    int isZoomable() const __asm__("FUN_08d65dd0");

private:
    int m_0[16];
    int m_isZoomable;
};

int CGMapRouteCard::isZoomable() const
{
    return m_isZoomable;
}
