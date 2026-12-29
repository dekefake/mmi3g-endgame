/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapRectPoint {
public:
    int m_0;
};

class CGMapView {
public:
    CGMapView *view() __asm__("FUN_08d33c9a");
    void clearSelectedPois() __asm__("FUN_08d33fcc");

    int m_0[10159];
    int m_40636;
    int m_40640;
};

class CGMapViewCamera {
public:
    const CGMapRectPoint &offset() const __asm__("FUN_08d30c90");

    int m_0[4];
    CGMapRectPoint m_offset;
};

const CGMapRectPoint &CGMapViewCamera::offset() const
{
    return m_offset;
}

CGMapView *CGMapView::view()
{
    return this;
}

void CGMapView::clearSelectedPois()
{
    m_40636 = 0;
    m_40640 = 0;
}
