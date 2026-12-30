/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14SMmeNosibPartAC1Ev=0x0845d0d4 _ZN14SMmeNosibPartBC1Ev=0x0845d0ec _ZN18SMmeNosibCompositeC1Ev=0x0845d12c */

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

void CMmeNosibProxy::sendCmd19(int value)
{
    SMmeNosibProxyReq *req = allocReq(19);
    req->m_236 = value;
    sendReq(req);
}

SMmeNosibComposite::SMmeNosibComposite()
{
}
