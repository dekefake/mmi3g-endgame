/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20SMapviewerNosibPartAD1Ev=0x080847ec _ZN20SMapviewerNosibPartBD1Ev=0x0804d504 _ZN24SMapviewerNosibCompositeD1Ev=0x08d5e024 _ZN22SMapviewerNosibPartA_2D1Ev=0x080847ec _ZN22SMapviewerNosibPartB_2D1Ev=0x092440a8 _ZN26SMapviewerNosibComposite_2D1Ev=0x092440d0 _ZN22SMapviewerNosibPartA_3C1Ev=0x080bbd60 _ZN22SMapviewerNosibPartB_3C1Ev=0x08099b5c _ZN26SMapviewerNosibComposite_3C1Ev=0x092fa930 */

struct SMapviewerNosibProxyReq {
    int m_pad[73];
    int m_292;
};

class CMapviewerNosibProxy {
public:
    SMapviewerNosibProxyReq *allocReq(int id) __asm__("FUN_08d2aea4");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd26(int value) __asm__("FUN_08d2b594");
};

struct SMapviewerNosibProxyReq_2 {
    int m_pad[73];
    int m_292;
};

class CMapviewerNosibProxy_2 {
public:
    SMapviewerNosibProxyReq_2 *allocReq(int id) __asm__("FUN_08d2aea4");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd66(int value) __asm__("FUN_08d2be5c");
};

struct SMapviewerNosibProxyReq_3 {
    int m_pad[273];
    int m_1092;
};

class CMapviewerNosibProxy_3 {
public:
    SMapviewerNosibProxyReq_3 *allocReq(int id) __asm__("FUN_08d2aea4");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd67(int value) __asm__("FUN_08d2be94");
};

struct SMapviewerNosibPartA { ~SMapviewerNosibPartA(); int m_0; };
struct SMapviewerNosibPartB { ~SMapviewerNosibPartB(); int m_0; };

struct SMapviewerNosibComposite {
    ~SMapviewerNosibComposite();
    SMapviewerNosibPartB m_0;
    int m_pad1[3];
    SMapviewerNosibPartA m_16;
};

struct SMapviewerNosibPartA_2 { ~SMapviewerNosibPartA_2(); int m_0; };
struct SMapviewerNosibPartB_2 { ~SMapviewerNosibPartB_2(); int m_0; };

struct SMapviewerNosibComposite_2 {
    ~SMapviewerNosibComposite_2();
    SMapviewerNosibPartB_2 m_0;
    int m_pad1[3];
    SMapviewerNosibPartA_2 m_16;
};

struct SMapviewerNosibPartA_3 { SMapviewerNosibPartA_3(); int m_0; };
struct SMapviewerNosibPartB_3 { SMapviewerNosibPartB_3(); int m_0; };

struct SMapviewerNosibComposite_3 {
    SMapviewerNosibComposite_3();
    SMapviewerNosibPartA_3 m_0;
    int m_pad1[3];
    SMapviewerNosibPartB_3 m_16;
};
void CMapviewerNosibProxy::sendCmd26(int value)
{
    SMapviewerNosibProxyReq *req = allocReq(26);
    req->m_292 = value;
    sendReq(req);
}

void CMapviewerNosibProxy_2::sendCmd66(int value)
{
    SMapviewerNosibProxyReq_2 *req = allocReq(66);
    req->m_292 = value;
    sendReq(req);
}

void CMapviewerNosibProxy_3::sendCmd67(int value)
{
    SMapviewerNosibProxyReq_3 *req = allocReq(67);
    req->m_1092 = value;
    sendReq(req);
}

SMapviewerNosibComposite::~SMapviewerNosibComposite()
{
}

SMapviewerNosibComposite_2::~SMapviewerNosibComposite_2()
{
}

SMapviewerNosibComposite_3::SMapviewerNosibComposite_3()
{
}
