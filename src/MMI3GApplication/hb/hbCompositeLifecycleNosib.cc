/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SHbNosibPartAC1Ev=0x080d5024 _ZN13SHbNosibPartBC1Ev=0x080d4dbc _ZN17SHbNosibCompositeC1Ev=0x0810f0d8 _ZN15SHbNosibPartA_2C1Ev=0x08d66e20 _ZN15SHbNosibPartB_2C1Ev=0x0815d990 _ZN19SHbNosibComposite_2C1Ev=0x081803fc _ZN15SHbNosibPartA_3C1Ev=0x08f6fa48 _ZN15SHbNosibPartB_3C1Ev=0x08f6fb84 _ZN19SHbNosibComposite_3C1Ev=0x0844ada0 _ZN15SHbNosibPartA_4C1Ev=0x0844f81c _ZN15SHbNosibPartB_4C1Ev=0x0807dd08 _ZN19SHbNosibComposite_4C1Ev=0x08451db8 _ZN15SHbNosibPartA_5C1Ev=0x08f7baec _ZN15SHbNosibPartB_5C1Ev=0x0849e810 _ZN19SHbNosibComposite_5C1Ev=0x084cb8e0 _ZN15SHbNosibPartA_6C1Ev=0x085cfef0 _ZN15SHbNosibPartB_6C1Ev=0x08085636 _ZN19SHbNosibComposite_6C1Ev=0x085cc7a4 _ZN15SHbNosibPartA_7C1Ev=0x085dfad0 _ZN15SHbNosibPartB_7C1Ev=0x085f9820 _ZN19SHbNosibComposite_7C1Ev=0x085fa344 _ZN15SHbNosibPartA_8C1Ev=0x08112374 _ZN15SHbNosibPartB_8C1Ev=0x08073e7c _ZN19SHbNosibComposite_8C1Ev=0x09071024 _ZN15SHbNosibPartA_9C1Ev=0x090c7944 _ZN15SHbNosibPartB_9C1Ev=0x090c5e98 _ZN19SHbNosibComposite_9C1Ev=0x090c7958 _ZN16SHbNosibPartA_10C1Ev=0x090ccfb0 _ZN16SHbNosibPartB_10C1Ev=0x090cfadc _ZN20SHbNosibComposite_10C1Ev=0x090cfaf0 _ZN16SHbNosibPartA_11D1Ev=0x08077774 _ZN16SHbNosibPartB_11D1Ev=0x0855e270 _ZN20SHbNosibComposite_11D1Ev=0x090e3ba8 _ZN16SHbNosibPartA_12D1Ev=0x08077774 _ZN16SHbNosibPartB_12D1Ev=0x0855e270 _ZN20SHbNosibComposite_12D1Ev=0x090e3bf8 _ZN16SHbNosibPartA_13D1Ev=0x08077774 _ZN16SHbNosibPartB_13D1Ev=0x08569dd8 _ZN20SHbNosibComposite_13D1Ev=0x090e3cb0 _ZN16SHbNosibPartA_14D1Ev=0x08077774 _ZN16SHbNosibPartB_14D1Ev=0x08569dd8 _ZN20SHbNosibComposite_14D1Ev=0x090e3d08 _ZN16SHbNosibPartA_15D1Ev=0x08077774 _ZN16SHbNosibPartB_15D1Ev=0x08569dd8 _ZN20SHbNosibComposite_15D1Ev=0x090e3da0 _ZN16SHbNosibPartA_16C1Ev=0x090f810c _ZN16SHbNosibPartB_16C1Ev=0x090f8124 _ZN20SHbNosibComposite_16C1Ev=0x090f813c _ZN16SHbNosibPartA_17C1Ev=0x0914b738 _ZN16SHbNosibPartB_17C1Ev=0x0914b7d0 _ZN20SHbNosibComposite_17C1Ev=0x09150a84 */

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

struct SHbNosibPartA_7 { SHbNosibPartA_7(); int m_0; };
struct SHbNosibPartB_7 { SHbNosibPartB_7(); int m_0; };

struct SHbNosibComposite_7 {
    SHbNosibComposite_7();
    SHbNosibPartA_7 m_0;
    int m_pad1[4];
    SHbNosibPartB_7 m_20;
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

struct SHbNosibProxyReq_2 {
    int m_pad[233];
    int m_932;
};

class CHbNosibProxy_2 {
public:
    SHbNosibProxyReq_2 *allocReq(int id) __asm__("FUN_08711134");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd56(int value) __asm__("FUN_08711f38");
};

struct SHbNosibProxyReq_3 {
    int m_pad[255];
    int m_1020;
};

class CHbNosibProxy_3 {
public:
    SHbNosibProxyReq_3 *allocReq(int id) __asm__("FUN_08711134");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd60(int value) __asm__("FUN_08711f98");
};

struct SHbNosibProxyReq_4 {
    int m_pad[351];
    int m_1404;
};

class CHbNosibProxy_4 {
public:
    SHbNosibProxyReq_4 *allocReq(int id) __asm__("FUN_08711134");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd71(int value) __asm__("FUN_08712254");
};

struct SHbNosibProxyReq_5 {
    int m_pad[359];
    int m_1436;
};

class CHbNosibProxy_5 {
public:
    SHbNosibProxyReq_5 *allocReq(int id) __asm__("FUN_08711134");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd86(int value) __asm__("FUN_087125fc");
};

struct SHbNosibProxyReq_6 {
    int m_pad[359];
    int m_1436;
};

class CHbNosibProxy_6 {
public:
    SHbNosibProxyReq_6 *allocReq(int id) __asm__("FUN_08711134");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd87(int value) __asm__("FUN_08712634");
};

struct SHbNosibProxyReq_7 {
    int m_pad[359];
    int m_1436;
};

class CHbNosibProxy_7 {
public:
    SHbNosibProxyReq_7 *allocReq(int id) __asm__("FUN_08711134");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd88(int value) __asm__("FUN_0871266c");
};

struct SHbNosibProxyReq_8 {
    int m_pad[47];
    int m_188;
};

class CHbNosibProxy_8 {
public:
    SHbNosibProxyReq_8 *allocReq(int id) __asm__("FUN_087319a4");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd25(int value) __asm__("FUN_08732128");
};

struct SHbNosibProxyReq_9 {
    int m_pad[121];
    int m_484;
};

class CHbNosibProxy_9 {
public:
    SHbNosibProxyReq_9 *allocReq(int id) __asm__("FUN_09065074");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd24(int value) __asm__("FUN_090655a0");
};

struct SHbNosibProxyReq_10 {
    int m_pad[122];
    int m_488;
};

class CHbNosibProxy_10 {
public:
    SHbNosibProxyReq_10 *allocReq(int id) __asm__("FUN_09065074");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd28(int value) __asm__("FUN_090655d8");
};

struct SHbNosibProxyReq_11 {
    int m_pad[123];
    int m_492;
};

class CHbNosibProxy_11 {
public:
    SHbNosibProxyReq_11 *allocReq(int id) __asm__("FUN_09065074");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd25(int value) __asm__("FUN_09065610");
};

struct SHbNosibProxyReq_12 {
    int m_pad[123];
    int m_492;
};

class CHbNosibProxy_12 {
public:
    SHbNosibProxyReq_12 *allocReq(int id) __asm__("FUN_09065074");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd26(int value) __asm__("FUN_09065648");
};

struct SHbNosibProxyReq_13 {
    int m_pad[128];
    int m_512;
};

class CHbNosibProxy_13 {
public:
    SHbNosibProxyReq_13 *allocReq(int id) __asm__("FUN_09065074");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd35(int value) __asm__("FUN_090657f8");
};

struct SHbNosibProxyReq_14 {
    int m_pad[149];
    int m_596;
};

class CHbNosibProxy_14 {
public:
    SHbNosibProxyReq_14 *allocReq(int id) __asm__("FUN_09065074");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd47(int value) __asm__("FUN_09065ad8");
};

struct SHbNosibProxyReq_15 {
    int m_pad[151];
    int m_604;
};

class CHbNosibProxy_15 {
public:
    SHbNosibProxyReq_15 *allocReq(int id) __asm__("FUN_09065074");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd52(int value) __asm__("FUN_09065b80");
};

struct SHbNosibPartA_8 { SHbNosibPartA_8(); int m_0; };
struct SHbNosibPartB_8 { SHbNosibPartB_8(); int m_0; };

struct SHbNosibComposite_8 {
    SHbNosibComposite_8();
    SHbNosibPartA_8 m_0;
    int m_pad1[45];
    SHbNosibPartB_8 m_184;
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

struct SHbNosibProxyReq_16 {
    int m_pad[53];
    int m_212;
};

class CHbNosibProxy_16 {
public:
    SHbNosibProxyReq_16 *allocReq(int id) __asm__("FUN_091579e4");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd8(int value) __asm__("FUN_09157c0c");
};

struct SHbNosibProxyReq_17 {
    int m_pad[47];
    int m_188;
};

class CHbNosibProxy_17 {
public:
    SHbNosibProxyReq_17 *allocReq(int id) __asm__("FUN_09185548");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd25(int value) __asm__("FUN_09185adc");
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

SHbNosibComposite_7::SHbNosibComposite_7()
{
}

void CHbNosibProxy::sendCmd47(int value)
{
    SHbNosibProxyReq *req = allocReq(47);
    req->m_728 = value;
    sendReq(req);
}

void CHbNosibProxy_2::sendCmd56(int value)
{
    SHbNosibProxyReq_2 *req = allocReq(56);
    req->m_932 = value;
    sendReq(req);
}

void CHbNosibProxy_3::sendCmd60(int value)
{
    SHbNosibProxyReq_3 *req = allocReq(60);
    req->m_1020 = value;
    sendReq(req);
}

void CHbNosibProxy_4::sendCmd71(int value)
{
    SHbNosibProxyReq_4 *req = allocReq(71);
    req->m_1404 = value;
    sendReq(req);
}

void CHbNosibProxy_5::sendCmd86(int value)
{
    SHbNosibProxyReq_5 *req = allocReq(86);
    req->m_1436 = value;
    sendReq(req);
}

void CHbNosibProxy_6::sendCmd87(int value)
{
    SHbNosibProxyReq_6 *req = allocReq(87);
    req->m_1436 = value;
    sendReq(req);
}

void CHbNosibProxy_7::sendCmd88(int value)
{
    SHbNosibProxyReq_7 *req = allocReq(88);
    req->m_1436 = value;
    sendReq(req);
}

void CHbNosibProxy_8::sendCmd25(int value)
{
    SHbNosibProxyReq_8 *req = allocReq(25);
    req->m_188 = value;
    sendReq(req);
}

void CHbNosibProxy_9::sendCmd24(int value)
{
    SHbNosibProxyReq_9 *req = allocReq(24);
    req->m_484 = value;
    sendReq(req);
}

void CHbNosibProxy_10::sendCmd28(int value)
{
    SHbNosibProxyReq_10 *req = allocReq(28);
    req->m_488 = value;
    sendReq(req);
}

void CHbNosibProxy_11::sendCmd25(int value)
{
    SHbNosibProxyReq_11 *req = allocReq(25);
    req->m_492 = value;
    sendReq(req);
}

void CHbNosibProxy_12::sendCmd26(int value)
{
    SHbNosibProxyReq_12 *req = allocReq(26);
    req->m_492 = value;
    sendReq(req);
}

void CHbNosibProxy_13::sendCmd35(int value)
{
    SHbNosibProxyReq_13 *req = allocReq(35);
    req->m_512 = value;
    sendReq(req);
}

void CHbNosibProxy_14::sendCmd47(int value)
{
    SHbNosibProxyReq_14 *req = allocReq(47);
    req->m_596 = value;
    sendReq(req);
}

void CHbNosibProxy_15::sendCmd52(int value)
{
    SHbNosibProxyReq_15 *req = allocReq(52);
    req->m_604 = value;
    sendReq(req);
}

SHbNosibComposite_8::SHbNosibComposite_8()
{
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

void CHbNosibProxy_16::sendCmd8(int value)
{
    SHbNosibProxyReq_16 *req = allocReq(8);
    req->m_212 = value;
    sendReq(req);
}

void CHbNosibProxy_17::sendCmd25(int value)
{
    SHbNosibProxyReq_17 *req = allocReq(25);
    req->m_188 = value;
    sendReq(req);
}
