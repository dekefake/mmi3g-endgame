/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18SBrowserNosibPartAD1Ev=0x080847ec _ZN18SBrowserNosibPartBD1Ev=0x0839ee24 _ZN22SBrowserNosibCompositeD1Ev=0x0839ee4c _ZN20SBrowserNosibPartA_2C1Ev=0x083a8d24 _ZN20SBrowserNosibPartB_2C1Ev=0x08081b74 _ZN24SBrowserNosibComposite_2C1Ev=0x083a8d44 _ZN20SBrowserNosibPartA_3C1Ev=0x08073e7c _ZN20SBrowserNosibPartB_3C1Ev=0x080642b0 _ZN24SBrowserNosibComposite_3C1Ev=0x083be440 */

struct SBrowserNosibPartA { ~SBrowserNosibPartA(); int m_0; };
struct SBrowserNosibPartB { ~SBrowserNosibPartB(); int m_0; };

struct SBrowserNosibComposite {
    ~SBrowserNosibComposite();
    SBrowserNosibPartB m_0;
    SBrowserNosibPartA m_4;
};

struct SBrowserNosibPartA_2 { SBrowserNosibPartA_2(); int m_0; };
struct SBrowserNosibPartB_2 { SBrowserNosibPartB_2(); int m_0; };

struct SBrowserNosibComposite_2 {
    SBrowserNosibComposite_2();
    SBrowserNosibPartA_2 m_0;
    int m_pad1[3];
    SBrowserNosibPartB_2 m_16;
};

struct SBrowserNosibPartA_3 { SBrowserNosibPartA_3(); int m_0; };
struct SBrowserNosibPartB_3 { SBrowserNosibPartB_3(); int m_0; };

struct SBrowserNosibComposite_3 {
    SBrowserNosibComposite_3();
    SBrowserNosibPartA_3 m_0;
    int m_pad1[3];
    SBrowserNosibPartB_3 m_16;
};
SBrowserNosibComposite::~SBrowserNosibComposite()
{
}

SBrowserNosibComposite_2::SBrowserNosibComposite_2()
{
}

SBrowserNosibComposite_3::SBrowserNosibComposite_3()
{
}
