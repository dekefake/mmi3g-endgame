/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SBtProxyReq {
    int m_pad[50];
    int m_200;
};

class CBtProxy {
public:
    SBtProxyReq *allocReq(int id) __asm__("FUN_08fb29ac");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd10(const int &value) __asm__("FUN_08fb2fbc");
};
int CBtProxy::sendCmd10(const int &value)
{
    SBtProxyReq *req = allocReq(10);
    req->m_200 = value;
    return sendReq(req);
}
