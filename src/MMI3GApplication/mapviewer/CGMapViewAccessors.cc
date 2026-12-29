/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapView {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    virtual void vf10() = 0;
    void vf24() __asm__("FUN_08d35148");
    void vf2c() __asm__("FUN_08d351b8");
};

void CGMapView::vf24()
{
    vf0c();
}

void CGMapView::vf2c()
{
    vf10();
}
