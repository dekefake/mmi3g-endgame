/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16SAudioNosibPartAC1Ev=0x090a5230 _ZN16SAudioNosibPartBC1Ev=0x090a5244 _ZN20SAudioNosibCompositeC1Ev=0x090a5258 _ZN18SAudioNosibPartA_2C1Ev=0x090c8fc4 _ZN18SAudioNosibPartB_2C1Ev=0x090c8fdc _ZN22SAudioNosibComposite_2C1Ev=0x090c8ff4 _ZN18SAudioNosibPartA_3C1Ev=0x090d4218 _ZN18SAudioNosibPartB_3C1Ev=0x090d24ec _ZN22SAudioNosibComposite_3C1Ev=0x090d422c _ZN18SAudioNosibPartA_4C1Ev=0x090fdd5c _ZN18SAudioNosibPartB_4C1Ev=0x090fdd74 _ZN22SAudioNosibComposite_4C1Ev=0x090fdd8c _ZN18SAudioNosibPartA_5C1Ev=0x09105cb4 _ZN18SAudioNosibPartB_5C1Ev=0x09105ccc _ZN22SAudioNosibComposite_5C1Ev=0x09105ce4 */

struct SAudioNosibPartA { SAudioNosibPartA(); int m_0; };
struct SAudioNosibPartB { SAudioNosibPartB(); int m_0; };

struct SAudioNosibComposite {
    SAudioNosibComposite();
    int m_pad0[16];
    SAudioNosibPartA m_64;
    int m_pad1[5];
    SAudioNosibPartB m_88;
};

struct SAudioNosibPartA_2 { SAudioNosibPartA_2(); int m_0; };
struct SAudioNosibPartB_2 { SAudioNosibPartB_2(); int m_0; };

struct SAudioNosibComposite_2 {
    SAudioNosibComposite_2();
    int m_pad0[2];
    SAudioNosibPartA_2 m_8;
    int m_pad1[5];
    SAudioNosibPartB_2 m_32;
};

struct SAudioNosibPartA_3 { SAudioNosibPartA_3(); int m_0; };
struct SAudioNosibPartB_3 { SAudioNosibPartB_3(); int m_0; };

struct SAudioNosibComposite_3 {
    SAudioNosibComposite_3();
    int m_pad0[11];
    SAudioNosibPartA_3 m_44;
    int m_pad1[18];
    SAudioNosibPartB_3 m_120;
};

struct SAudioNosibPartA_4 { SAudioNosibPartA_4(); int m_0; };
struct SAudioNosibPartB_4 { SAudioNosibPartB_4(); int m_0; };

struct SAudioNosibComposite_4 {
    SAudioNosibComposite_4();
    int m_pad0[2];
    SAudioNosibPartA_4 m_8;
    SAudioNosibPartB_4 m_12;
};

struct SAudioNosibPartA_5 { SAudioNosibPartA_5(); int m_0; };
struct SAudioNosibPartB_5 { SAudioNosibPartB_5(); int m_0; };

struct SAudioNosibComposite_5 {
    SAudioNosibComposite_5();
    int m_pad0[2];
    SAudioNosibPartA_5 m_8;
    SAudioNosibPartB_5 m_12;
};
SAudioNosibComposite::SAudioNosibComposite()
{
}

SAudioNosibComposite_2::SAudioNosibComposite_2()
{
}

SAudioNosibComposite_3::SAudioNosibComposite_3()
{
}

SAudioNosibComposite_4::SAudioNosibComposite_4()
{
}

SAudioNosibComposite_5::SAudioNosibComposite_5()
{
}
