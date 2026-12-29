/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14SFufNosibPartAD1Ev=0x08e67070 _ZN14SFufNosibPartBD1Ev=0x08111b6c _ZN18SFufNosibCompositeD1Ev=0x08e67820 */

struct SFufNosibPartA { ~SFufNosibPartA(); int m_0; };
struct SFufNosibPartB { ~SFufNosibPartB(); int m_0; };

struct SFufNosibComposite {
    ~SFufNosibComposite();
    SFufNosibPartB m_0;
    int m_pad1[3];
    SFufNosibPartA m_16;
};
SFufNosibComposite::~SFufNosibComposite()
{
}
