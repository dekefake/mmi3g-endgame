/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SMapviewerProxyReq {
    int m_pad[86];
    int m_344;
};

class CMapviewerProxy {
public:
    SMapviewerProxyReq *allocReq(int id) __asm__("FUN_08d2aea4");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd30(const int &value) __asm__("FUN_08d2b668");
};

struct SMapviewerProxyReq_2 {
    int m_pad[108];
    int m_432;
};

class CMapviewerProxy_2 {
public:
    SMapviewerProxyReq_2 *allocReq(int id) __asm__("FUN_08d2aea4");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd37(const int &value) __asm__("FUN_08d2b898");
};
int CMapviewerProxy::sendCmd30(const int &value)
{
    SMapviewerProxyReq *req = allocReq(30);
    req->m_344 = value;
    return sendReq(req);
}

int CMapviewerProxy_2::sendCmd37(const int &value)
{
    SMapviewerProxyReq_2 *req = allocReq(37);
    req->m_432 = value;
    return sendReq(req);
}
