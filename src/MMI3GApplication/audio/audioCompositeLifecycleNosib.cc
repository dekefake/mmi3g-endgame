/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16SAudioNosibPartAC1Ev=0x090a5230 _ZN16SAudioNosibPartBC1Ev=0x090a5244 _ZN20SAudioNosibCompositeC1Ev=0x090a5258 */

struct SAudioNosibPartA { SAudioNosibPartA(); int m_0; };
struct SAudioNosibPartB { SAudioNosibPartB(); int m_0; };

struct SAudioNosibComposite {
    SAudioNosibComposite();
    int m_pad0[16];
    SAudioNosibPartA m_64;
    int m_pad1[5];
    SAudioNosibPartB m_88;
};

SAudioNosibComposite::SAudioNosibComposite()
{
}
