/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14SMmeNosibPartAC1Ev=0x0845d0d4 _ZN14SMmeNosibPartBC1Ev=0x0845d0ec _ZN18SMmeNosibCompositeC1Ev=0x0845d12c _ZN16SMmeNosibPartA_2D1Ev=0x0878be10 _ZN16SMmeNosibPartB_2D1Ev=0x0878f458 _ZN20SMmeNosibComposite_2D1Ev=0x0878f48c _ZN16SMmeNosibPartA_3D1Ev=0x08327d48 _ZN16SMmeNosibPartB_3D1Ev=0x08077774 _ZN20SMmeNosibComposite_3D1Ev=0x087cb2c0 _ZN16SMmeNosibPartA_4D1Ev=0x087d1970 _ZN16SMmeNosibPartB_4D1Ev=0x0805f374 _ZN20SMmeNosibComposite_4D1Ev=0x087d19ec */

struct SMmeNosibProxyReq {
    int m_pad[59];
    int m_236;
};

class CMmeNosibProxy {
public:
    SMmeNosibProxyReq *allocReq(int id) __asm__("FUN_0845be3c");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd19(int value) __asm__("FUN_0845c308");
};

struct SMmeNosibPartA { SMmeNosibPartA(); int m_0; };
struct SMmeNosibPartB { SMmeNosibPartB(); int m_0; };

struct SMmeNosibComposite {
    SMmeNosibComposite();
    int m_pad0[13];
    SMmeNosibPartA m_52;
    int m_pad1[9];
    SMmeNosibPartB m_92;
};

struct SMmeNosibPartA_2 { ~SMmeNosibPartA_2(); int m_0; };
struct SMmeNosibPartB_2 { ~SMmeNosibPartB_2(); int m_0; };

struct SMmeNosibComposite_2 {
    ~SMmeNosibComposite_2();
    int m_pad0[2];
    SMmeNosibPartB_2 m_8;
    int m_pad1[26];
    SMmeNosibPartA_2 m_116;
};

struct SMmeNosibPartA_3 { ~SMmeNosibPartA_3(); int m_0; };
struct SMmeNosibPartB_3 { ~SMmeNosibPartB_3(); int m_0; };

struct SMmeNosibComposite_3 {
    ~SMmeNosibComposite_3();
    SMmeNosibPartB_3 m_0;
    SMmeNosibPartA_3 m_4;
};

struct SMmeNosibPartA_4 { ~SMmeNosibPartA_4(); int m_0; };
struct SMmeNosibPartB_4 { ~SMmeNosibPartB_4(); int m_0; };

struct SMmeNosibComposite_4 {
    ~SMmeNosibComposite_4();
    SMmeNosibPartB_4 m_0;
    int m_pad1[3];
    SMmeNosibPartA_4 m_16;
};
void CMmeNosibProxy::sendCmd19(int value)
{
    SMmeNosibProxyReq *req = allocReq(19);
    req->m_236 = value;
    sendReq(req);
}

SMmeNosibComposite::SMmeNosibComposite()
{
}

SMmeNosibComposite_2::~SMmeNosibComposite_2()
{
}

SMmeNosibComposite_3::~SMmeNosibComposite_3()
{
}

SMmeNosibComposite_4::~SMmeNosibComposite_4()
{
}
