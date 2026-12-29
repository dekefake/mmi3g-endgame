/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14SNavNosibPartAC1Ev=0x08defd08 _ZN14SNavNosibPartBC1Ev=0x081db9c8 _ZN18SNavNosibCompositeC1Ev=0x081dcc14 _ZN16SNavNosibPartA_2C1Ev=0x08defd08 _ZN16SNavNosibPartB_2C1Ev=0x081b030c _ZN20SNavNosibComposite_2C1Ev=0x081ddb0c _ZN16SNavNosibPartA_3C1Ev=0x08202100 _ZN16SNavNosibPartB_3C1Ev=0x0820228c _ZN20SNavNosibComposite_3C1Ev=0x082022bc _ZN16SNavNosibPartA_4C1Ev=0x08203750 _ZN16SNavNosibPartB_4C1Ev=0x082014ac _ZN20SNavNosibComposite_4C1Ev=0x08203774 _ZN16SNavNosibPartA_5C1Ev=0x082039ac _ZN16SNavNosibPartB_5C1Ev=0x082014ac _ZN20SNavNosibComposite_5C1Ev=0x082039d0 _ZN16SNavNosibPartA_6D1Ev=0x082145b8 _ZN16SNavNosibPartB_6D1Ev=0x081fd0bc _ZN20SNavNosibComposite_6D1Ev=0x08203acc _ZN16SNavNosibPartA_7D1Ev=0x08cc48ec _ZN16SNavNosibPartB_7D1Ev=0x08236d10 _ZN20SNavNosibComposite_7D1Ev=0x082342a0 _ZN16SNavNosibPartA_8C1Ev=0x0828b29c _ZN16SNavNosibPartB_8C1Ev=0x082c4490 _ZN20SNavNosibComposite_8C1Ev=0x0828c71c _ZN16SNavNosibPartA_9D1Ev=0x08569c90 _ZN16SNavNosibPartB_9D1Ev=0x0816ad6c _ZN20SNavNosibComposite_9D1Ev=0x08569ce8 _ZN17SNavNosibPartA_10C1Ev=0x0816ada8 _ZN17SNavNosibPartB_10C1Ev=0x08569d10 _ZN21SNavNosibComposite_10C1Ev=0x08569d30 _ZN17SNavNosibPartA_11C1Ev=0x085cfef0 _ZN17SNavNosibPartB_11C1Ev=0x085cee00 _ZN21SNavNosibComposite_11C1Ev=0x08569d58 _ZN17SNavNosibPartA_12C1Ev=0x080642b0 _ZN17SNavNosibPartB_12C1Ev=0x08085636 _ZN21SNavNosibComposite_12C1Ev=0x08da4174 _ZN17SNavNosibPartA_13C1Ev=0x08e5d9dc _ZN17SNavNosibPartB_13C1Ev=0x08e5da00 _ZN21SNavNosibComposite_13C1Ev=0x08e5da20 */

struct SNavNosibProxyReq {
    int m_pad[400];
    int m_1600;
};

class CNavNosibProxy {
public:
    SNavNosibProxyReq *allocReq(int id) __asm__("FUN_08105c90");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd40(int value) __asm__("FUN_0810665c");
};

struct SNavNosibProxyReq_2 {
    int m_pad[302];
    int m_1208;
};

class CNavNosibProxy_2 {
public:
    SNavNosibProxyReq_2 *allocReq(int id) __asm__("FUN_08105c90");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd39(int value) __asm__("FUN_08106694");
};

struct SNavNosibProxyReq_3 {
    int m_pad[401];
    int m_1604;
};

class CNavNosibProxy_3 {
public:
    SNavNosibProxyReq_3 *allocReq(int id) __asm__("FUN_08105c90");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd6(int value) __asm__("FUN_081066cc");
};

struct SNavNosibProxyReq_4 {
    int m_pad[302];
    int m_1208;
};

class CNavNosibProxy_4 {
public:
    SNavNosibProxyReq_4 *allocReq(int id) __asm__("FUN_08105c90");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd38(int value) __asm__("FUN_08106810");
};

struct SNavNosibProxyReq_5 {
    int m_pad[158];
    int m_632;
};

class CNavNosibProxy_5 {
public:
    SNavNosibProxyReq_5 *allocReq(int id) __asm__("FUN_081755c0");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd16(int value) __asm__("FUN_08175cb4");
};

struct SNavNosibProxyReq_6 {
    int m_pad[203];
    int m_812;
};

class CNavNosibProxy_6 {
public:
    SNavNosibProxyReq_6 *allocReq(int id) __asm__("FUN_081755c0");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd65(int value) __asm__("FUN_08176344");
};

struct SNavNosibProxyReq_7 {
    int m_pad[215];
    int m_860;
};

class CNavNosibProxy_7 {
public:
    SNavNosibProxyReq_7 *allocReq(int id) __asm__("FUN_081755c0");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd58(int value) __asm__("FUN_08176bcc");
};

struct SNavNosibPartA { SNavNosibPartA(); int m_0; };
struct SNavNosibPartB { SNavNosibPartB(); int m_0; };

struct SNavNosibComposite {
    SNavNosibComposite();
    SNavNosibPartA m_0;
    int m_pad1[4];
    SNavNosibPartB m_20;
};

struct SNavNosibPartA_2 { SNavNosibPartA_2(); int m_0; };
struct SNavNosibPartB_2 { SNavNosibPartB_2(); int m_0; };

struct SNavNosibComposite_2 {
    SNavNosibComposite_2();
    SNavNosibPartA_2 m_0;
    int m_pad1[3];
    SNavNosibPartB_2 m_16;
};

struct SNavNosibPartA_3 { SNavNosibPartA_3(); int m_0; };
struct SNavNosibPartB_3 { SNavNosibPartB_3(); int m_0; };

struct SNavNosibComposite_3 {
    SNavNosibComposite_3();
    SNavNosibPartA_3 m_0;
    int m_pad1[9];
    SNavNosibPartB_3 m_40;
};

struct SNavNosibPartA_4 { SNavNosibPartA_4(); int m_0; };
struct SNavNosibPartB_4 { SNavNosibPartB_4(); int m_0; };

struct SNavNosibComposite_4 {
    SNavNosibComposite_4();
    SNavNosibPartA_4 m_0;
    int m_pad1[1025];
    SNavNosibPartB_4 m_4104;
};

struct SNavNosibPartA_5 { SNavNosibPartA_5(); int m_0; };
struct SNavNosibPartB_5 { SNavNosibPartB_5(); int m_0; };

struct SNavNosibComposite_5 {
    SNavNosibComposite_5();
    SNavNosibPartA_5 m_0;
    int m_pad1[1028];
    SNavNosibPartB_5 m_4116;
};

struct SNavNosibPartA_6 { ~SNavNosibPartA_6(); int m_0; };
struct SNavNosibPartB_6 { ~SNavNosibPartB_6(); int m_0; };

struct SNavNosibComposite_6 {
    ~SNavNosibComposite_6();
    SNavNosibPartB_6 m_0;
    int m_pad1[21];
    SNavNosibPartA_6 m_88;
};

struct SNavNosibPartA_7 { ~SNavNosibPartA_7(); int m_0; };
struct SNavNosibPartB_7 { ~SNavNosibPartB_7(); int m_0; };

struct SNavNosibComposite_7 {
    ~SNavNosibComposite_7();
    int m_pad0[3];
    SNavNosibPartB_7 m_12;
    int m_pad1[3];
    SNavNosibPartA_7 m_28;
};

struct SNavNosibPartA_8 { SNavNosibPartA_8(); int m_0; };
struct SNavNosibPartB_8 { SNavNosibPartB_8(); int m_0; };

struct SNavNosibComposite_8 {
    SNavNosibComposite_8();
    int m_pad0[51];
    SNavNosibPartA_8 m_204;
    int m_pad1[85];
    SNavNosibPartB_8 m_548;
};

struct SNavNosibPartA_9 { ~SNavNosibPartA_9(); int m_0; };
struct SNavNosibPartB_9 { ~SNavNosibPartB_9(); int m_0; };

struct SNavNosibComposite_9 {
    ~SNavNosibComposite_9();
    SNavNosibPartB_9 m_0;
    int m_pad1[10];
    SNavNosibPartA_9 m_44;
};

struct SNavNosibPartA_10 { SNavNosibPartA_10(); int m_0; };
struct SNavNosibPartB_10 { SNavNosibPartB_10(); int m_0; };

struct SNavNosibComposite_10 {
    SNavNosibComposite_10();
    SNavNosibPartA_10 m_0;
    int m_pad1[10];
    SNavNosibPartB_10 m_44;
};

struct SNavNosibPartA_11 { SNavNosibPartA_11(); int m_0; };
struct SNavNosibPartB_11 { SNavNosibPartB_11(); int m_0; };

struct SNavNosibComposite_11 {
    SNavNosibComposite_11();
    SNavNosibPartA_11 m_0;
    int m_pad1[25];
    SNavNosibPartB_11 m_104;
};

struct SNavNosibPartA_12 { SNavNosibPartA_12(); int m_0; };
struct SNavNosibPartB_12 { SNavNosibPartB_12(); int m_0; };

struct SNavNosibComposite_12 {
    SNavNosibComposite_12();
    int m_pad0[2];
    SNavNosibPartA_12 m_8;
    int m_pad1[3];
    SNavNosibPartB_12 m_24;
};

struct SNavNosibProxyReq_8 {
    int m_pad[161];
    int m_644;
};

class CNavNosibProxy_8 {
public:
    SNavNosibProxyReq_8 *allocReq(int id) __asm__("FUN_08dca898");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd29(int value) __asm__("FUN_08dcb018");
};

struct SNavNosibProxyReq_9 {
    int m_pad[180];
    int m_720;
};

class CNavNosibProxy_9 {
public:
    SNavNosibProxyReq_9 *allocReq(int id) __asm__("FUN_08dca898");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd35(int value) __asm__("FUN_08dcb0ac");
};

struct SNavNosibProxyReq_10 {
    int m_pad[180];
    int m_720;
};

class CNavNosibProxy_10 {
public:
    SNavNosibProxyReq_10 *allocReq(int id) __asm__("FUN_08dca898");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd34(int value) __asm__("FUN_08dcb0e4");
};

struct SNavNosibPartA_13 { SNavNosibPartA_13(); int m_0; };
struct SNavNosibPartB_13 { SNavNosibPartB_13(); int m_0; };

struct SNavNosibComposite_13 {
    SNavNosibComposite_13();
    SNavNosibPartA_13 m_0;
    int m_pad1[18];
    SNavNosibPartB_13 m_76;
};
void CNavNosibProxy::sendCmd40(int value)
{
    SNavNosibProxyReq *req = allocReq(40);
    req->m_1600 = value;
    sendReq(req);
}

void CNavNosibProxy_2::sendCmd39(int value)
{
    SNavNosibProxyReq_2 *req = allocReq(39);
    req->m_1208 = value;
    sendReq(req);
}

void CNavNosibProxy_3::sendCmd6(int value)
{
    SNavNosibProxyReq_3 *req = allocReq(6);
    req->m_1604 = value;
    sendReq(req);
}

void CNavNosibProxy_4::sendCmd38(int value)
{
    SNavNosibProxyReq_4 *req = allocReq(38);
    req->m_1208 = value;
    sendReq(req);
}

void CNavNosibProxy_5::sendCmd16(int value)
{
    SNavNosibProxyReq_5 *req = allocReq(16);
    req->m_632 = value;
    sendReq(req);
}

void CNavNosibProxy_6::sendCmd65(int value)
{
    SNavNosibProxyReq_6 *req = allocReq(65);
    req->m_812 = value;
    sendReq(req);
}

void CNavNosibProxy_7::sendCmd58(int value)
{
    SNavNosibProxyReq_7 *req = allocReq(58);
    req->m_860 = value;
    sendReq(req);
}

SNavNosibComposite::SNavNosibComposite()
{
}

SNavNosibComposite_2::SNavNosibComposite_2()
{
}

SNavNosibComposite_3::SNavNosibComposite_3()
{
}

SNavNosibComposite_4::SNavNosibComposite_4()
{
}

SNavNosibComposite_5::SNavNosibComposite_5()
{
}

SNavNosibComposite_6::~SNavNosibComposite_6()
{
}

SNavNosibComposite_7::~SNavNosibComposite_7()
{
}

SNavNosibComposite_8::SNavNosibComposite_8()
{
}

SNavNosibComposite_9::~SNavNosibComposite_9()
{
}

SNavNosibComposite_10::SNavNosibComposite_10()
{
}

SNavNosibComposite_11::SNavNosibComposite_11()
{
}

SNavNosibComposite_12::SNavNosibComposite_12()
{
}

void CNavNosibProxy_8::sendCmd29(int value)
{
    SNavNosibProxyReq_8 *req = allocReq(29);
    req->m_644 = value;
    sendReq(req);
}

void CNavNosibProxy_9::sendCmd35(int value)
{
    SNavNosibProxyReq_9 *req = allocReq(35);
    req->m_720 = value;
    sendReq(req);
}

void CNavNosibProxy_10::sendCmd34(int value)
{
    SNavNosibProxyReq_10 *req = allocReq(34);
    req->m_720 = value;
    sendReq(req);
}

SNavNosibComposite_13::SNavNosibComposite_13()
{
}
