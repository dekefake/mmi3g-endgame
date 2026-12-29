/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

static inline void writeProxyByte(char *dst, const char &val)
{
    *dst = val;
}

struct CHBProxyMessage {
    char m_pad0[52];
    int m_seqId;
    char m_payload[48];
};

int assignProxyField_0(char *dst, int src) __asm__("FUN_080641d0");
int assignProxyField_1(char *dst, int src) __asm__("FUN_08316610");
int assignProxyField_2(char *dst, int src) __asm__("FUN_08315a20");

class CHBProxyRequestSender {
public:
    void registerRequest(int eventId, int seqId, int listener) __asm__("FUN_08094130");
    void sendMessage(CHBProxyMessage *msg) __asm__("FUN_08093164");
    CHBProxyMessage *allocMessage_0(int msgType) __asm__("FUN_087319a4");
    CHBProxyMessage *allocMessage_1(int msgType) __asm__("FUN_0895d830");
    CHBProxyMessage *allocMessage_2(int msgType) __asm__("FUN_089ee4f0");
    CHBProxyMessage *allocMessage_3(int msgType) __asm__("FUN_08f5f284");
    CHBProxyMessage *allocMessage_4(int msgType) __asm__("FUN_086c2d6c");
    CHBProxyMessage *allocMessage_5(int msgType) __asm__("FUN_08720cfc");
    CHBProxyMessage *allocMessage_6(int msgType) __asm__("FUN_0872bb9c");
    CHBProxyMessage *allocMessage_7(int msgType) __asm__("FUN_08fae2cc");
    int dispatchParamRequest_0(int listener, int arg, int *extra) __asm__("FUN_08731b44");
    int dispatchParamRequest_1(int listener, int arg, int *extra) __asm__("FUN_0895d934");
    int dispatchParamRequest_2(int listener, int arg, int *extra) __asm__("FUN_089ee5a4");
    int dispatchParamRequest_3(int listener, int arg, int *extra) __asm__("FUN_08f5f2d8");
    int dispatchParamRequest_4(int listener, int arg, int *extra) __asm__("FUN_08f5f350");
    int dispatchParamRequest_5(int listener, int arg, int *extra) __asm__("FUN_08f5f3c8");
    int dispatchParamRequest_6(int listener, int arg, int *extra) __asm__("FUN_08f5f440");
    int dispatchParamRequest_7(int listener, int arg, int *extra) __asm__("FUN_08f5f670");
    int dispatchParamRequest_8(int listener, int arg, int *extra) __asm__("FUN_08f5f6e8");
    int dispatchFlagRequest_0(int listener, char flag) __asm__("FUN_086c2eb0");
    int dispatchFlagRequest_1(int listener, char flag) __asm__("FUN_08721078");
    int dispatchFlagRequest_2(int listener, char flag) __asm__("FUN_0872be54");
    int dispatchFlagRequest_3(int listener, char flag) __asm__("FUN_08731d68");
    int dispatchFlagRequest_4(int listener, char flag) __asm__("FUN_08fae418");
    int dispatchFlagRequest_5(int listener, char flag) __asm__("FUN_08fae4d4");
private:
    char m_pad0[16];
    int m_seqId;
};

int CHBProxyRequestSender::dispatchParamRequest_0(int listener, int arg, int *extra)
{
    registerRequest(-2147483648, ++m_seqId, listener);
    CHBProxyMessage *msg = allocMessage_0(0);
    char *payload = msg->m_payload;
    assignProxyField_0(msg->m_payload + 8, arg);
    *(int *)(payload + 12) = *extra;
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CHBProxyRequestSender::dispatchParamRequest_1(int listener, int arg, int *extra)
{
    registerRequest(-2147483646, ++m_seqId, listener);
    CHBProxyMessage *msg = allocMessage_1(2);
    char *payload = msg->m_payload;
    assignProxyField_0(msg->m_payload + 4, arg);
    *(int *)(payload + 8) = *extra;
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CHBProxyRequestSender::dispatchParamRequest_2(int listener, int arg, int *extra)
{
    registerRequest(-2147483647, ++m_seqId, listener);
    CHBProxyMessage *msg = allocMessage_2(1);
    char *payload = msg->m_payload;
    assignProxyField_0(msg->m_payload + 4, arg);
    *(int *)(payload + 8) = *extra;
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CHBProxyRequestSender::dispatchParamRequest_3(int listener, int arg, int *extra)
{
    registerRequest(-2147483645, ++m_seqId, listener);
    CHBProxyMessage *msg = allocMessage_3(3);
    char *payload = msg->m_payload;
    assignProxyField_1(msg->m_payload + 40, arg);
    *(int *)(payload + 44) = *extra;
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CHBProxyRequestSender::dispatchParamRequest_4(int listener, int arg, int *extra)
{
    registerRequest(-2147483645, ++m_seqId, listener);
    CHBProxyMessage *msg = allocMessage_3(1);
    char *payload = msg->m_payload;
    assignProxyField_1(msg->m_payload + 40, arg);
    *(int *)(payload + 44) = *extra;
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CHBProxyRequestSender::dispatchParamRequest_5(int listener, int arg, int *extra)
{
    registerRequest(-2147483645, ++m_seqId, listener);
    CHBProxyMessage *msg = allocMessage_3(5);
    char *payload = msg->m_payload;
    assignProxyField_2(msg->m_payload + 36, arg);
    *(int *)(payload + 44) = *extra;
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CHBProxyRequestSender::dispatchParamRequest_6(int listener, int arg, int *extra)
{
    registerRequest(-2147483645, ++m_seqId, listener);
    CHBProxyMessage *msg = allocMessage_3(6);
    char *payload = msg->m_payload;
    assignProxyField_2(msg->m_payload + 36, arg);
    *(int *)(payload + 44) = *extra;
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CHBProxyRequestSender::dispatchParamRequest_7(int listener, int arg, int *extra)
{
    registerRequest(-2147483647, ++m_seqId, listener);
    CHBProxyMessage *msg = allocMessage_3(9);
    char *payload = msg->m_payload;
    assignProxyField_1(msg->m_payload + 40, arg);
    *(int *)(payload + 44) = *extra;
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CHBProxyRequestSender::dispatchParamRequest_8(int listener, int arg, int *extra)
{
    registerRequest(-2147483647, ++m_seqId, listener);
    CHBProxyMessage *msg = allocMessage_3(10);
    char *payload = msg->m_payload;
    assignProxyField_2(msg->m_payload + 36, arg);
    *(int *)(payload + 44) = *extra;
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CHBProxyRequestSender::dispatchFlagRequest_0(int listener, char flag)
{
    registerRequest(-2147483647, ++m_seqId, listener);
    CHBProxyMessage *msg = allocMessage_4(0);
    writeProxyByte(msg->m_payload + 16, flag);
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CHBProxyRequestSender::dispatchFlagRequest_1(int listener, char flag)
{
    registerRequest(-2147483641, ++m_seqId, listener);
    CHBProxyMessage *msg = allocMessage_5(12);
    writeProxyByte(msg->m_payload + 6, flag);
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CHBProxyRequestSender::dispatchFlagRequest_2(int listener, char flag)
{
    registerRequest(-2147483645, ++m_seqId, listener);
    CHBProxyMessage *msg = allocMessage_6(5);
    writeProxyByte(msg->m_payload + 28, flag);
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CHBProxyRequestSender::dispatchFlagRequest_3(int listener, char flag)
{
    registerRequest(-2147483647, ++m_seqId, listener);
    CHBProxyMessage *msg = allocMessage_0(7);
    writeProxyByte(msg->m_payload + 32, flag);
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CHBProxyRequestSender::dispatchFlagRequest_4(int listener, char flag)
{
    registerRequest(-2147483646, ++m_seqId, listener);
    CHBProxyMessage *msg = allocMessage_7(7);
    writeProxyByte(msg->m_payload + 16, flag);
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}

int CHBProxyRequestSender::dispatchFlagRequest_5(int listener, char flag)
{
    registerRequest(-2147483644, ++m_seqId, listener);
    CHBProxyMessage *msg = allocMessage_7(10);
    writeProxyByte(msg->m_payload + 16, flag);
    msg->m_seqId = m_seqId;
    sendMessage(msg);
    return m_seqId;
}
