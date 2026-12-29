/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16STunerNosibPartAC1Ev=0x091667e4 _ZN16STunerNosibPartBC1Ev=0x091668e8 _ZN20STunerNosibCompositeC1Ev=0x09165e04 _ZN18STunerNosibPartA_2C1Ev=0x0810f770 _ZN18STunerNosibPartB_2C1Ev=0x0806244c _ZN22STunerNosibComposite_2C1Ev=0x0917f0b8 */

struct STunerNosibPartA { STunerNosibPartA(); int m_0; };
struct STunerNosibPartB { STunerNosibPartB(); int m_0; };

struct STunerNosibComposite {
    STunerNosibComposite();
    STunerNosibPartA m_0;
    int m_pad1[22];
    STunerNosibPartB m_92;
};

struct STunerNosibPartA_2 { STunerNosibPartA_2(); int m_0; };
struct STunerNosibPartB_2 { STunerNosibPartB_2(); int m_0; };

struct STunerNosibComposite_2 {
    STunerNosibComposite_2();
    STunerNosibPartA_2 m_0;
    int m_pad1[3];
    STunerNosibPartB_2 m_16;
};
STunerNosibComposite::STunerNosibComposite()
{
}

STunerNosibComposite_2::STunerNosibComposite_2()
{
}
