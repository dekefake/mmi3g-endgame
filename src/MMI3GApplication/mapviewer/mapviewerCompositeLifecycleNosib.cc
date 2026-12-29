/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20SMapviewerNosibPartAD1Ev=0x080847ec _ZN20SMapviewerNosibPartBD1Ev=0x0804d504 _ZN24SMapviewerNosibCompositeD1Ev=0x08d5e024 _ZN11CScreenRectC1Ev=0x080bbd60 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN26SMapviewerNosibComposite_3C1Ev=0x092fa930 */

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

struct SMapviewerNosibPartA { ~SMapviewerNosibPartA(); int m_0; };
struct SMapviewerNosibPartB { ~SMapviewerNosibPartB(); int m_0; };

struct SMapviewerNosibComposite {
    ~SMapviewerNosibComposite();
    SMapviewerNosibPartB m_0;
    int m_pad1[3];
    SMapviewerNosibPartA m_16;
};

struct CScreenRect { CScreenRect(); int m_0; };
struct CPersistenceIntArray { CPersistenceIntArray(); int m_0; };

struct SMapviewerNosibComposite_3 {
    SMapviewerNosibComposite_3();
    CScreenRect m_0;
    int m_pad1[3];
    CPersistenceIntArray m_16;
};
void CMapviewerNosibProxy::sendCmd26(int value)
{
    SMapviewerNosibProxyReq *req = allocReq(26);
    req->m_292 = value;
    sendReq(req);
}

SMapviewerNosibComposite::~SMapviewerNosibComposite()
{
}

SMapviewerNosibComposite_3::SMapviewerNosibComposite_3()
{
}
