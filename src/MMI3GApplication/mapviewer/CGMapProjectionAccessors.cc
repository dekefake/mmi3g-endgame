/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGProjectionPoint;

class CG2DTransform {
public:
    void apply(CGProjectionPoint &position) const __asm__("FUN_08d5999c");

    int m_0;
};

class CGMapProjection {
public:
    void toMap(CGProjectionPoint &point) const __asm__("FUN_093359cc");

private:
    int m_0[16];
    CG2DTransform m_64;
};

void CGMapProjection::toMap(CGProjectionPoint &point) const
{
    m_64.apply(point);
}
