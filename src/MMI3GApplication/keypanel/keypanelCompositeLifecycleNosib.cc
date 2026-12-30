/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19SKeypanelNosibPartAC1Ev=0x087078f4 _ZN19SKeypanelNosibPartBC1Ev=0x0870794e _ZN23SKeypanelNosibCompositeC1Ev=0x08708a14 */

struct SKeypanelNosibPartA { SKeypanelNosibPartA(); int m_0; };
struct SKeypanelNosibPartB { SKeypanelNosibPartB(); int m_0; };

struct SKeypanelNosibComposite {
    SKeypanelNosibComposite();
    SKeypanelNosibPartA m_0;
    int m_pad1[2];
    SKeypanelNosibPartB m_12;
};
SKeypanelNosibComposite::SKeypanelNosibComposite()
{
}
