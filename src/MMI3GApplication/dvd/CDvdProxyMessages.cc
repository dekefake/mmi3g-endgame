/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

struct CDvdProxyPayload {
    int words[8];
};

struct CDvdProxyMsg {
    char header[56];
    CDvdProxyPayload payload;
};

CDvdProxyMsg *dvdAllocProxyMsgA(void *proxy, int id) __asm__("FUN_083953f0");
CDvdProxyMsg *dvdAllocProxyMsgB(void *proxy, int id) __asm__("FUN_0844a198");
CDvdProxyMsg *dvdAllocProxyMsgC(void *proxy, int id) __asm__("FUN_0844ccb4");
void dvdPostProxyMsg(void *proxy, CDvdProxyMsg *msg) __asm__("FUN_08093164");

struct CDvdProxyClient {
    void sendMsg24(const int *a, const int *b, int c) __asm__("FUN_08395a4c");
    void sendMsg10(const int *a, const int *b, int c) __asm__("FUN_0844a3a4");
    void sendMsg4(const int *a, const int *b, int c) __asm__("FUN_0844cde4");
};

void CDvdProxyClient::sendMsg24(const int *a, const int *b, int c)
{
    CDvdProxyMsg *msg = dvdAllocProxyMsgA(this, 24);
    CDvdProxyPayload *p = &msg->payload;
    p->words[0] = *a;
    p->words[1] = *b;
    p->words[4] = c;
    dvdPostProxyMsg(this, msg);
}

void CDvdProxyClient::sendMsg10(const int *a, const int *b, int c)
{
    CDvdProxyMsg *msg = dvdAllocProxyMsgB(this, 10);
    CDvdProxyPayload *p = &msg->payload;
    p->words[1] = *a;
    p->words[2] = *b;
    p->words[3] = c;
    dvdPostProxyMsg(this, msg);
}

void CDvdProxyClient::sendMsg4(const int *a, const int *b, int c)
{
    CDvdProxyMsg *msg = dvdAllocProxyMsgC(this, 4);
    CDvdProxyPayload *p = &msg->payload;
    p->words[3] = *a;
    p->words[4] = *b;
    p->words[5] = c;
    dvdPostProxyMsg(this, msg);
}
