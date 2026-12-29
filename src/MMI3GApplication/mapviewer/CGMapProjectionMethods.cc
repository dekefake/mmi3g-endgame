/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapPosition;
class SGGlobePosition;

class CG2DTransform {
public:
    void apply(SGGlobePosition &position) const __asm__("FUN_08d5999c");

    int m_0;
};

class CGGlobeProjection {
public:
    void toMap(SGGlobePosition &position) const __asm__("FUN_093359b4");

    int m_0[4];
    CG2DTransform m_16;
};

class CGMapPoint {
public:
    int m_0;
};

class CGMapViewCamera {
public:
    void setPosition(const CGMapPosition &position) __asm__("FUN_08d30bc0");

    int m_0;
};

class CGMapProjection {
public:
    void setCenter(const CGMapPosition &center) __asm__("FUN_09335680");
    const CGMapPoint &size() const __asm__("FUN_09335896");
    const CGMapPoint &offset() const __asm__("FUN_093358aa");

    int m_0[28];
    CGMapViewCamera m_center;
    int m_116[15];
    CGMapPoint m_size;
    int m_180;
    CGMapPoint m_offset;
};

class CGProviderPoint {
public:
    int m_0;
};

class CGProviderView {
public:
    const CGProviderPoint &screen() const __asm__("FUN_09335774");

    int m_0[38];
    CGProviderPoint m_screen;
};

class SGGlobeStyles {
public:
    void toView(SGGlobePosition &position) const __asm__("FUN_09335c20");

    int m_0[4];
    CG2DTransform m_16;
};

void CGMapProjection::setCenter(const CGMapPosition &center)
{
    m_center.setPosition(center);
}

const CGProviderPoint &CGProviderView::screen() const
{
    return m_screen;
}

const CGMapPoint &CGMapProjection::size() const
{
    return m_size;
}

const CGMapPoint &CGMapProjection::offset() const
{
    return m_offset;
}

void CGGlobeProjection::toMap(SGGlobePosition &position) const
{
    m_16.apply(position);
}

void SGGlobeStyles::toView(SGGlobePosition &position) const
{
    m_16.apply(position);
}
