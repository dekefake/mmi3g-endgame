/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22SPersistenceNosibPartAD1Ev=0x0835cd58 _ZN22SPersistenceNosibPartBD1Ev=0x08077774 _ZN26SPersistenceNosibCompositeD1Ev=0x0890e224 */

struct SPersistenceNosibPartA { ~SPersistenceNosibPartA(); int m_0; };
struct SPersistenceNosibPartB { ~SPersistenceNosibPartB(); int m_0; };

struct SPersistenceNosibComposite {
    ~SPersistenceNosibComposite();
    int m_pad0[4];
    SPersistenceNosibPartB m_16;
    SPersistenceNosibPartA m_20;
};
SPersistenceNosibComposite::~SPersistenceNosibComposite()
{
}
