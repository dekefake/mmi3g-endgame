/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CGMapDetailLevelC1Ev=0x092745d0 */

class CGMapDetailLevel {
public:
    CGMapDetailLevel();

private:
    float m_scale;
    int m_level;
};

CGMapDetailLevel::CGMapDetailLevel() : m_scale(0.0f), m_level(0)
{
}
