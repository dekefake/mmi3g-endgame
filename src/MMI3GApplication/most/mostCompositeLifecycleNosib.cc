/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15SMostNosibPartAC1Ev=0x09033e24 _ZN15SMostNosibPartBC1Ev=0x08085636 _ZN19SMostNosibCompositeC1Ev=0x09033e44 */

struct SMostNosibPartA { SMostNosibPartA(); int m_0; };
struct SMostNosibPartB { SMostNosibPartB(); int m_0; };

struct SMostNosibComposite {
    SMostNosibComposite();
    int m_pad0;
    SMostNosibPartA m_4;
    int m_pad1[8];
    SMostNosibPartB m_40;
};
SMostNosibComposite::SMostNosibComposite()
{
}
