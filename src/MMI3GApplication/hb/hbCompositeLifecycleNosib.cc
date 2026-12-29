/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SHbNosibPartAC1Ev=0x080d5024 _ZN13SHbNosibPartBC1Ev=0x080d4dbc _ZN17SHbNosibCompositeC1Ev=0x0810f0d8 _ZN16SHbNosibPartA_11D1Ev=0x08077774 _ZN16SHbNosibPartB_11D1Ev=0x0855e270 _ZN20SHbNosibComposite_11D1Ev=0x090e3ba8 _ZN16SHbNosibPartA_12D1Ev=0x08077774 _ZN16SHbNosibPartB_12D1Ev=0x0855e270 _ZN20SHbNosibComposite_12D1Ev=0x090e3bf8 _ZN16SHbNosibPartA_13D1Ev=0x08077774 _ZN16SHbNosibPartB_13D1Ev=0x08569dd8 _ZN20SHbNosibComposite_13D1Ev=0x090e3cb0 _ZN16SHbNosibPartA_14D1Ev=0x08077774 _ZN16SHbNosibPartB_14D1Ev=0x08569dd8 _ZN20SHbNosibComposite_14D1Ev=0x090e3d08 _ZN16SHbNosibPartA_15D1Ev=0x08077774 _ZN16SHbNosibPartB_15D1Ev=0x08569dd8 _ZN20SHbNosibComposite_15D1Ev=0x090e3da0 */

struct SHbNosibPartA { SHbNosibPartA(); int m_0; };
struct SHbNosibPartB { SHbNosibPartB(); int m_0; };

struct SHbNosibComposite {
    SHbNosibComposite();
    SHbNosibPartA m_0;
    int m_pad1[7];
    SHbNosibPartB m_32;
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

SHbNosibComposite::SHbNosibComposite()
{
}

void CHbNosibProxy::sendCmd47(int value)
{
    SHbNosibProxyReq *req = allocReq(47);
    req->m_728 = value;
    sendReq(req);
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
