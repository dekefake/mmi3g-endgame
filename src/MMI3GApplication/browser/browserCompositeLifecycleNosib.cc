/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18SBrowserNosibPartAD1Ev=0x080847ec _ZN18SBrowserNosibPartBD1Ev=0x0839ee24 _ZN22SBrowserNosibCompositeD1Ev=0x0839ee4c _ZN20SBrowserNosibPartA_2C1Ev=0x083a8d24 _ZN8CHBMutexC1Ev=0x08081b74 _ZN24SBrowserNosibComposite_2C1Ev=0x083a8d44 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN14CNavStringListC1Ev=0x080642b0 _ZN24SBrowserNosibComposite_3C1Ev=0x083be440 */

struct SBrowserNosibPartA { ~SBrowserNosibPartA(); int m_0; };
struct SBrowserNosibPartB { ~SBrowserNosibPartB(); int m_0; };

struct SBrowserNosibComposite {
    ~SBrowserNosibComposite();
    SBrowserNosibPartB m_0;
    SBrowserNosibPartA m_4;
};

struct SBrowserNosibPartA_2 { SBrowserNosibPartA_2(); int m_0; };
struct CHBMutex { CHBMutex(); int m_0; };

struct SBrowserNosibComposite_2 {
    SBrowserNosibComposite_2();
    SBrowserNosibPartA_2 m_0;
    int m_pad1[3];
    CHBMutex m_16;
};

struct CBthsIntList { CBthsIntList(); int m_0; };
struct CNavStringList { CNavStringList(); int m_0; };

struct SBrowserNosibComposite_3 {
    SBrowserNosibComposite_3();
    CBthsIntList m_0;
    int m_pad1[3];
    CNavStringList m_16;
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
