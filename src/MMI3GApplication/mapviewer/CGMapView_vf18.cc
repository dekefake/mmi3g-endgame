/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGMapViewPart40664 {
public:
    void set(int value) __asm__("FUN_08d20c5c");

private:
    int m_0;
};

class CGMapView {
public:
    void vf18(const int &value) __asm__("FUN_08d34750");

private:
    int m_0[9940];
    int m_39760;
    int m_39764[225];
    CGMapViewPart40664 m_40664;
};

void CGMapView::vf18(const int &value)
{
    m_39760 = value;
    m_40664.set(0);
}
