/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SSaNosibPartAC1Ev=0x09159ddc _ZN13SSaNosibPartBC1Ev=0x09159d24 _ZN17SSaNosibCompositeC1Ev=0x0915bf38 */

struct SSaNosibPartA { SSaNosibPartA(); int m_0; };
struct SSaNosibPartB { SSaNosibPartB(); int m_0; };

struct SSaNosibComposite {
    SSaNosibComposite();
    SSaNosibPartA m_0;
    int m_pad1[15];
    SSaNosibPartB m_64;
};
SSaNosibComposite::SSaNosibComposite()
{
}
