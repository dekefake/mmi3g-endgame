/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SHbNosibPartAC1Ev=0x080d5024 _ZN13SHbNosibPartBC1Ev=0x080d4dbc _ZN17SHbNosibCompositeC1Ev=0x0810f0d8 _ZN15SHbNosibPartA_2C1Ev=0x08d66e20 _ZN15SHbNosibPartB_2C1Ev=0x0815d990 _ZN19SHbNosibComposite_2C1Ev=0x081803fc _ZN15SHbNosibPartA_3C1Ev=0x08f6fa48 _ZN15SHbNosibPartB_3C1Ev=0x08f6fb84 _ZN19SHbNosibComposite_3C1Ev=0x0844ada0 _ZN15SHbNosibPartA_4C1Ev=0x0844f81c _ZN15SHbNosibPartB_4C1Ev=0x0807dd08 _ZN19SHbNosibComposite_4C1Ev=0x08451db8 _ZN15SHbNosibPartA_5C1Ev=0x08f7baec _ZN15SHbNosibPartB_5C1Ev=0x0849e810 _ZN19SHbNosibComposite_5C1Ev=0x084cb8e0 _ZN15SHbNosibPartA_6C1Ev=0x085cfef0 _ZN15SHbNosibPartB_6C1Ev=0x08085636 _ZN19SHbNosibComposite_6C1Ev=0x085cc7a4 _ZN15SHbNosibPartA_9C1Ev=0x090c7944 _ZN15SHbNosibPartB_9C1Ev=0x090c5e98 _ZN19SHbNosibComposite_9C1Ev=0x090c7958 _ZN16SHbNosibPartA_10C1Ev=0x090ccfb0 _ZN16SHbNosibPartB_10C1Ev=0x090cfadc _ZN20SHbNosibComposite_10C1Ev=0x090cfaf0 _ZN16SHbNosibPartA_11D1Ev=0x08077774 _ZN16SHbNosibPartB_11D1Ev=0x0855e270 _ZN20SHbNosibComposite_11D1Ev=0x090e3ba8 _ZN16SHbNosibPartA_12D1Ev=0x08077774 _ZN16SHbNosibPartB_12D1Ev=0x0855e270 _ZN20SHbNosibComposite_12D1Ev=0x090e3bf8 _ZN16SHbNosibPartA_13D1Ev=0x08077774 _ZN16SHbNosibPartB_13D1Ev=0x08569dd8 _ZN20SHbNosibComposite_13D1Ev=0x090e3cb0 _ZN16SHbNosibPartA_14D1Ev=0x08077774 _ZN16SHbNosibPartB_14D1Ev=0x08569dd8 _ZN20SHbNosibComposite_14D1Ev=0x090e3d08 _ZN16SHbNosibPartA_15D1Ev=0x08077774 _ZN16SHbNosibPartB_15D1Ev=0x08569dd8 _ZN20SHbNosibComposite_15D1Ev=0x090e3da0 _ZN16SHbNosibPartA_16C1Ev=0x090f810c _ZN16SHbNosibPartB_16C1Ev=0x090f8124 _ZN20SHbNosibComposite_16C1Ev=0x090f813c _ZN16SHbNosibPartA_17C1Ev=0x0914b738 _ZN16SHbNosibPartB_17C1Ev=0x0914b7d0 _ZN20SHbNosibComposite_17C1Ev=0x09150a84 */

struct SHbNosibPartA { SHbNosibPartA(); int m_0; };
struct SHbNosibPartB { SHbNosibPartB(); int m_0; };

struct SHbNosibComposite {
    SHbNosibComposite();
    SHbNosibPartA m_0;
    int m_pad1[7];
    SHbNosibPartB m_32;
};

struct SHbNosibPartA_2 { SHbNosibPartA_2(); int m_0; };
struct SHbNosibPartB_2 { SHbNosibPartB_2(); int m_0; };

struct SHbNosibComposite_2 {
    SHbNosibComposite_2();
    int m_pad0[5];
    SHbNosibPartA_2 m_20;
    int m_pad1[184];
    SHbNosibPartB_2 m_760;
};

struct SHbNosibPartA_3 { SHbNosibPartA_3(); int m_0; };
struct SHbNosibPartB_3 { SHbNosibPartB_3(); int m_0; };

struct SHbNosibComposite_3 {
    SHbNosibComposite_3();
    int m_pad0[3];
    SHbNosibPartA_3 m_12;
    int m_pad1[12];
    SHbNosibPartB_3 m_64;
};

struct SHbNosibPartA_4 { SHbNosibPartA_4(); int m_0; };
struct SHbNosibPartB_4 { SHbNosibPartB_4(); int m_0; };

struct SHbNosibComposite_4 {
    SHbNosibComposite_4();
    SHbNosibPartA_4 m_0;
    int m_pad1[4];
    SHbNosibPartB_4 m_20;
};

struct SHbNosibPartA_5 { SHbNosibPartA_5(); int m_0; };
struct SHbNosibPartB_5 { SHbNosibPartB_5(); int m_0; };

struct SHbNosibComposite_5 {
    SHbNosibComposite_5();
    SHbNosibPartA_5 m_0;
    int m_pad1[2];
    SHbNosibPartB_5 m_12;
};

struct SHbNosibPartA_6 { SHbNosibPartA_6(); int m_0; };
struct SHbNosibPartB_6 { SHbNosibPartB_6(); int m_0; };

struct SHbNosibComposite_6 {
    SHbNosibComposite_6();
    SHbNosibPartA_6 m_0;
    int m_pad1[25];
    SHbNosibPartB_6 m_104;
};

struct SHbNosibProxyReq {
    int m_pad[182];
    int m_728;
};

class CHbNosibProxy {
public:
    SHbNosibProxyReq *allocReq(int id) __asm__("FUN_08711134");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd47(int value) __asm__("FUN_08711eb0");
};

struct SHbNosibPartA_9 { SHbNosibPartA_9(); int m_0; };
struct SHbNosibPartB_9 { SHbNosibPartB_9(); int m_0; };

struct SHbNosibComposite_9 {
    SHbNosibComposite_9();
    int m_pad0[2];
    SHbNosibPartA_9 m_8;
    int m_pad1[21];
    SHbNosibPartB_9 m_96;
};

struct SHbNosibPartA_10 { SHbNosibPartA_10(); int m_0; };
struct SHbNosibPartB_10 { SHbNosibPartB_10(); int m_0; };

struct SHbNosibComposite_10 {
    SHbNosibComposite_10();
    int m_pad0[18];
    SHbNosibPartA_10 m_72;
    SHbNosibPartB_10 m_76;
};

struct SHbNosibPartA_11 { ~SHbNosibPartA_11(); int m_0; };
struct SHbNosibPartB_11 { ~SHbNosibPartB_11(); int m_0; };

struct SHbNosibComposite_11 {
    ~SHbNosibComposite_11();
    SHbNosibPartB_11 m_0;
    int m_pad1[25];
    SHbNosibPartA_11 m_104;
};

struct SHbNosibPartA_12 { ~SHbNosibPartA_12(); int m_0; };
struct SHbNosibPartB_12 { ~SHbNosibPartB_12(); int m_0; };

struct SHbNosibComposite_12 {
    ~SHbNosibComposite_12();
    int m_pad0;
    SHbNosibPartB_12 m_4;
    int m_pad1[25];
    SHbNosibPartA_12 m_108;
};

struct SHbNosibPartA_13 { ~SHbNosibPartA_13(); int m_0; };
struct SHbNosibPartB_13 { ~SHbNosibPartB_13(); int m_0; };

struct SHbNosibComposite_13 {
    ~SHbNosibComposite_13();
    SHbNosibPartB_13 m_0;
    int m_pad1[34];
    SHbNosibPartA_13 m_140;
};

struct SHbNosibPartA_14 { ~SHbNosibPartA_14(); int m_0; };
struct SHbNosibPartB_14 { ~SHbNosibPartB_14(); int m_0; };

struct SHbNosibComposite_14 {
    ~SHbNosibComposite_14();
    int m_pad0;
    SHbNosibPartB_14 m_4;
    int m_pad1[34];
    SHbNosibPartA_14 m_144;
};

struct SHbNosibPartA_15 { ~SHbNosibPartA_15(); int m_0; };
struct SHbNosibPartB_15 { ~SHbNosibPartB_15(); int m_0; };

struct SHbNosibComposite_15 {
    ~SHbNosibComposite_15();
    int m_pad0;
    SHbNosibPartB_15 m_4;
    int m_pad1[34];
    SHbNosibPartA_15 m_144;
};

struct SHbNosibPartA_16 { SHbNosibPartA_16(); int m_0; };
struct SHbNosibPartB_16 { SHbNosibPartB_16(); int m_0; };

struct SHbNosibComposite_16 {
    SHbNosibComposite_16();
    int m_pad0[66];
    SHbNosibPartA_16 m_264;
    int m_pad1;
    SHbNosibPartB_16 m_272;
};

struct SHbNosibPartA_17 { SHbNosibPartA_17(); int m_0; };
struct SHbNosibPartB_17 { SHbNosibPartB_17(); int m_0; };

struct SHbNosibComposite_17 {
    SHbNosibComposite_17();
    int m_pad0[5];
    SHbNosibPartA_17 m_20;
    int m_pad1[3];
    SHbNosibPartB_17 m_36;
};

SHbNosibComposite::SHbNosibComposite()
{
}

SHbNosibComposite_2::SHbNosibComposite_2()
{
}

SHbNosibComposite_3::SHbNosibComposite_3()
{
}

SHbNosibComposite_4::SHbNosibComposite_4()
{
}

SHbNosibComposite_5::SHbNosibComposite_5()
{
}

SHbNosibComposite_6::SHbNosibComposite_6()
{
}

void CHbNosibProxy::sendCmd47(int value)
{
    SHbNosibProxyReq *req = allocReq(47);
    req->m_728 = value;
    sendReq(req);
}

SHbNosibComposite_9::SHbNosibComposite_9()
{
}

SHbNosibComposite_10::SHbNosibComposite_10()
{
}

SHbNosibComposite_11::~SHbNosibComposite_11()
{
}

SHbNosibComposite_12::~SHbNosibComposite_12()
{
}

SHbNosibComposite_13::~SHbNosibComposite_13()
{
}

SHbNosibComposite_14::~SHbNosibComposite_14()
{
}

SHbNosibComposite_15::~SHbNosibComposite_15()
{
}

SHbNosibComposite_16::SHbNosibComposite_16()
{
}

SHbNosibComposite_17::SHbNosibComposite_17()
{
}
