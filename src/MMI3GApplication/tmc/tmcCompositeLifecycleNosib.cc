/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14STmcNosibPartAC1Ev=0x080dd394 _ZN14STmcNosibPartBC1Ev=0x080eccb8 _ZN18STmcNosibCompositeC1Ev=0x080eccd8 */

struct STmcNosibProxyReq {
    int m_pad[67];
    int m_268;
};

class CTmcNosibProxy {
public:
    STmcNosibProxyReq *allocReq(int id) __asm__("FUN_080eba40");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd3(int value) __asm__("FUN_080ebb0c");
};

struct STmcNosibPartA { STmcNosibPartA(); int m_0; };
struct STmcNosibPartB { STmcNosibPartB(); int m_0; };

struct STmcNosibComposite {
    STmcNosibComposite();
    int m_pad0;
    STmcNosibPartA m_4;
    int m_pad1[52];
    STmcNosibPartB m_216;
};
void CTmcNosibProxy::sendCmd3(int value)
{
    STmcNosibProxyReq *req = allocReq(3);
    req->m_268 = value;
    sendReq(req);
}

STmcNosibComposite::STmcNosibComposite()
{
}
