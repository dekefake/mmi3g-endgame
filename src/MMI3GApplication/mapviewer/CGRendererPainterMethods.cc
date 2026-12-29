/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGMapNamePoint;

class CGMapNameMatrix {
public:
    void apply(SGMapNamePoint &point) const __asm__("FUN_092a218c");

    int m_0;
};

class CGRendererPainter {
public:
    void apply(SGMapNamePoint &point) const __asm__("FUN_092a21f0");

private:
    int m_0[99];
    CGMapNameMatrix m_396;
};

void CGRendererPainter::apply(SGMapNamePoint &point) const
{
    m_396.apply(point);
}
