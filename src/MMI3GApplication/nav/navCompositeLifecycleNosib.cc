/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14SNavNosibPartAC1Ev=0x08defd08 _ZN14SNavNosibPartBC1Ev=0x081db9c8 _ZN18SNavNosibCompositeC1Ev=0x081dcc14 */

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

struct SNavNosibPartA { SNavNosibPartA(); int m_0; };
struct SNavNosibPartB { SNavNosibPartB(); int m_0; };

struct SNavNosibComposite {
    SNavNosibComposite();
    SNavNosibPartA m_0;
    int m_pad1[4];
    SNavNosibPartB m_20;
};

void CNavNosibProxy::sendCmd40(int value)
{
    SNavNosibProxyReq *req = allocReq(40);
    req->m_1600 = value;
    sendReq(req);
}

SNavNosibComposite::SNavNosibComposite()
{
}
