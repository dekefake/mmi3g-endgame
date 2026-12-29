/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

struct CSwdlProxyMsg {
    char m_pad0[52];
    int m_seqId;
    int m_arg0;
    int m_arg1;
    char m_pad64[9];
    unsigned char m_byte73;
    unsigned char m_byte74;
    char m_pad75;
    short m_short76;
};
class CSwdlDevCtrlProxy {
public:
    void registerRequest(int evId, int seqId, int listener) __asm__("FUN_08094130");
    CSwdlProxyMsg *createMessage(int kind) __asm__("FUN_086c2d6c");
    void sendMessage(CSwdlProxyMsg *msg) __asm__("FUN_08093164");
    int sendBytePair_0(int listener, unsigned char a, unsigned char b) __asm__("FUN_086c2f08");
    int sendBytePair_1(int listener, unsigned char a, unsigned char b) __asm__("FUN_086c2f74");
    int sendBytePair_2(int listener, unsigned char a, unsigned char b) __asm__("FUN_086c2fe0");
    int sendShortValue(int listener, short val) __asm__("FUN_086c304c");
    void sendNotifyPair(int *first, int second) __asm__("FUN_086c2dbc");
private:
    char m_pad0[16];
    int m_seqId;
};

int CSwdlDevCtrlProxy::sendBytePair_0(int listener, unsigned char a, unsigned char b)
{
    unsigned char v[2];
    *v = a;
    v[1] = b;
    registerRequest(-2147483646, ++m_seqId, listener);
    CSwdlProxyMsg *msg = createMessage(1);
    msg->m_byte73 = v[0];
    msg->m_byte74 = b;
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CSwdlDevCtrlProxy::sendBytePair_1(int listener, unsigned char a, unsigned char b)
{
    unsigned char v[2];
    *v = a;
    v[1] = b;
    registerRequest(-2147483645, ++m_seqId, listener);
    CSwdlProxyMsg *msg = createMessage(2);
    msg->m_byte73 = v[0];
    msg->m_byte74 = b;
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CSwdlDevCtrlProxy::sendBytePair_2(int listener, unsigned char a, unsigned char b)
{
    unsigned char v[2];
    *v = a;
    v[1] = b;
    registerRequest(-2147483644, ++m_seqId, listener);
    CSwdlProxyMsg *msg = createMessage(3);
    msg->m_byte73 = v[0];
    msg->m_byte74 = b;
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CSwdlDevCtrlProxy::sendShortValue(int listener, short val)
{
    short v[2];
    *v = val;
    registerRequest(-2147483643, ++m_seqId, listener);
    CSwdlProxyMsg *msg = createMessage(8);
    msg->m_short76 = *v;
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}
void CSwdlDevCtrlProxy::sendNotifyPair(int *first, int second)
{
    CSwdlProxyMsg *msg = createMessage(5);
    msg->m_arg0 = *first;
    msg->m_arg1 = second;
    sendMessage(msg);
}
