/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SHbProxyReq {
    int m_pad[349];
    int m_1396;
};

class CHbProxy {
public:
    SHbProxyReq *allocReq(int id) __asm__("FUN_08711134");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd67(const int &value) __asm__("FUN_08712154");
};

struct SHbProxyReq_2 {
    int m_pad[352];
    int m_1408;
};

class CHbProxy_2 {
public:
    SHbProxyReq_2 *allocReq(int id) __asm__("FUN_08711134");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd77(const int &value) __asm__("FUN_08712374");
};

struct SHbProxyReq_3 {
    int m_pad[357];
    int m_1428;
};

class CHbProxy_3 {
public:
    SHbProxyReq_3 *allocReq(int id) __asm__("FUN_08711134");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd84(const int &value) __asm__("FUN_0871257c");
};

struct SHbProxyReq_4 {
    int m_pad[218];
    int m_872;
};

class CHbProxy_4 {
public:
    SHbProxyReq_4 *allocReq(int id) __asm__("FUN_08711134");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd90(const int &value) __asm__("FUN_087126fc");
};

struct SHbProxyReq_5 {
    int m_pad[124];
    int m_496;
};

class CHbProxy_5 {
public:
    SHbProxyReq_5 *allocReq(int id) __asm__("FUN_09065074");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd10(const int &value) __asm__("FUN_09065680");
};

struct SHbProxyReq_6 {
    int m_pad[150];
    int m_600;
};

class CHbProxy_6 {
public:
    SHbProxyReq_6 *allocReq(int id) __asm__("FUN_09065074");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd48(const int &value) __asm__("FUN_09065b10");
};

struct SHbProxyReq_7 {
    int m_pad[54];
    int m_216;
};

class CHbProxy_7 {
public:
    SHbProxyReq_7 *allocReq(int id) __asm__("FUN_091579e4");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd7(const int &value) __asm__("FUN_09157c44");
};

struct SHbProxyReq_8 {
    int m_pad[55];
    int m_220;
};

class CHbProxy_8 {
public:
    SHbProxyReq_8 *allocReq(int id) __asm__("FUN_091579e4");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd9(const int &value) __asm__("FUN_09157c7c");
};

struct SHbProxyReq_9 {
    int m_pad[56];
    int m_224;
};

class CHbProxy_9 {
public:
    SHbProxyReq_9 *allocReq(int id) __asm__("FUN_091579e4");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd10(const int &value) __asm__("FUN_09157cb4");
};

struct SHbProxyReq_10 {
    int m_pad[57];
    int m_228;
};

class CHbProxy_10 {
public:
    SHbProxyReq_10 *allocReq(int id) __asm__("FUN_091579e4");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd11(const int &value) __asm__("FUN_09157cec");
};

struct SHbProxyReq_11 {
    int m_pad[58];
    int m_232;
};

class CHbProxy_11 {
public:
    SHbProxyReq_11 *allocReq(int id) __asm__("FUN_091579e4");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd12(const int &value) __asm__("FUN_09157d24");
};

struct SHbProxyReq_12 {
    int m_pad[59];
    int m_236;
};

class CHbProxy_12 {
public:
    SHbProxyReq_12 *allocReq(int id) __asm__("FUN_091579e4");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd13(const int &value) __asm__("FUN_09157d5c");
};

struct SHbProxyReq_13 {
    int m_pad[60];
    int m_240;
};

class CHbProxy_13 {
public:
    SHbProxyReq_13 *allocReq(int id) __asm__("FUN_091579e4");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd14(const int &value) __asm__("FUN_09157d94");
};

struct SHbProxyReq_14 {
    int m_pad[61];
    int m_244;
};

class CHbProxy_14 {
public:
    SHbProxyReq_14 *allocReq(int id) __asm__("FUN_091579e4");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd15(const int &value) __asm__("FUN_09157dcc");
};

struct SHbProxyReq_15 {
    int m_pad[62];
    int m_248;
};

class CHbProxy_15 {
public:
    SHbProxyReq_15 *allocReq(int id) __asm__("FUN_091579e4");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd16(const int &value) __asm__("FUN_09157e04");
};

struct SHbProxyReq_16 {
    int m_pad[48];
    int m_192;
};

class CHbProxy_16 {
public:
    SHbProxyReq_16 *allocReq(int id) __asm__("FUN_09185548");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd20(const int &value) __asm__("FUN_09185b54");
};
int CHbProxy::sendCmd67(const int &value)
{
    SHbProxyReq *req = allocReq(67);
    req->m_1396 = value;
    return sendReq(req);
}

int CHbProxy_2::sendCmd77(const int &value)
{
    SHbProxyReq_2 *req = allocReq(77);
    req->m_1408 = value;
    return sendReq(req);
}

int CHbProxy_3::sendCmd84(const int &value)
{
    SHbProxyReq_3 *req = allocReq(84);
    req->m_1428 = value;
    return sendReq(req);
}

int CHbProxy_4::sendCmd90(const int &value)
{
    SHbProxyReq_4 *req = allocReq(90);
    req->m_872 = value;
    return sendReq(req);
}

int CHbProxy_5::sendCmd10(const int &value)
{
    SHbProxyReq_5 *req = allocReq(10);
    req->m_496 = value;
    return sendReq(req);
}

int CHbProxy_6::sendCmd48(const int &value)
{
    SHbProxyReq_6 *req = allocReq(48);
    req->m_600 = value;
    return sendReq(req);
}

int CHbProxy_7::sendCmd7(const int &value)
{
    SHbProxyReq_7 *req = allocReq(7);
    req->m_216 = value;
    return sendReq(req);
}

int CHbProxy_8::sendCmd9(const int &value)
{
    SHbProxyReq_8 *req = allocReq(9);
    req->m_220 = value;
    return sendReq(req);
}

int CHbProxy_9::sendCmd10(const int &value)
{
    SHbProxyReq_9 *req = allocReq(10);
    req->m_224 = value;
    return sendReq(req);
}

int CHbProxy_10::sendCmd11(const int &value)
{
    SHbProxyReq_10 *req = allocReq(11);
    req->m_228 = value;
    return sendReq(req);
}

int CHbProxy_11::sendCmd12(const int &value)
{
    SHbProxyReq_11 *req = allocReq(12);
    req->m_232 = value;
    return sendReq(req);
}

int CHbProxy_12::sendCmd13(const int &value)
{
    SHbProxyReq_12 *req = allocReq(13);
    req->m_236 = value;
    return sendReq(req);
}

int CHbProxy_13::sendCmd14(const int &value)
{
    SHbProxyReq_13 *req = allocReq(14);
    req->m_240 = value;
    return sendReq(req);
}

int CHbProxy_14::sendCmd15(const int &value)
{
    SHbProxyReq_14 *req = allocReq(15);
    req->m_244 = value;
    return sendReq(req);
}

int CHbProxy_15::sendCmd16(const int &value)
{
    SHbProxyReq_15 *req = allocReq(16);
    req->m_248 = value;
    return sendReq(req);
}

int CHbProxy_16::sendCmd20(const int &value)
{
    SHbProxyReq_16 *req = allocReq(20);
    req->m_192 = value;
    return sendReq(req);
}
