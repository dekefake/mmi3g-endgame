/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN17SGGlobeHeightAreaC1ERK13SGGlobeVectorS2_=0x092e54c8 */
struct SGGlobeVector {
    float m_x;
    float m_y;
};

struct SGGlobeHeightArea {
    SGGlobeHeightArea(const SGGlobeVector &first, const SGGlobeVector &second);
    SGGlobeHeightArea &normalize() __asm__("FUN_092e5468");

    float m_left;
    float m_top;
    float m_right;
    float m_bottom;
};

SGGlobeHeightArea::SGGlobeHeightArea(const SGGlobeVector &first, const SGGlobeVector &second)
    : m_left(first.m_x), m_top(first.m_y), m_right(second.m_x), m_bottom(second.m_y)
{
    normalize();
}
