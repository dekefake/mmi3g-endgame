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

int CHbProxy::sendCmd67(const int &value)
{
    SHbProxyReq *req = allocReq(67);
    req->m_1396 = value;
    return sendReq(req);
}
