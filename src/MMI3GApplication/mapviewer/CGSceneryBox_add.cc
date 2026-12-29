/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CGSceneryBox3addERKS_=0x093c62f4 _ZN12CGSceneryBox7includeERK14CGSceneryPoint=0x093c6288 */
struct CGSceneryPoint {
    float m_x;
    float m_y;
    float m_z;
};

class CGSceneryBox {
public:
    void add(const CGSceneryBox &other);
    void include(const CGSceneryPoint &point);

private:
    CGSceneryPoint m_from;
    CGSceneryPoint m_to;
};

void CGSceneryBox::add(const CGSceneryBox &other)
{
    include(other.m_from);
    include(other.m_to);
}
