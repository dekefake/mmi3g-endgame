/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CServiceRequestEvent {
    char m_pad0[52];
    int m_sequenceId;
    int m_payload[16];
};

class CSwdlServiceProxy {
public:
    void registerRequest(int reqType, int seq, int client) __asm__("FUN_08094130");
    void postEvent(CServiceRequestEvent *ev) __asm__("FUN_08093164");
    CServiceRequestEvent *createEvent(int kind) __asm__("FUN_08dd2874");
    int sendRequest1(int p1, const int *p2, const int *p3) __asm__("FUN_08dd2900");
    int sendRequest2(int p1, int p2, int p3) __asm__("FUN_08dd2a2c");
    char m_pad0[16];
    int m_sequenceId;
};

int CSwdlServiceProxy::sendRequest1(int p1, const int *p2, const int *p3)
{
    int seq = m_sequenceId + 1;
    m_sequenceId = seq;
    registerRequest(0x80000000, seq, p1);
    CServiceRequestEvent *ev = createEvent(3);
    int *payload = ev->m_payload;
    payload[2] = p2[0];
    payload[3] = p3[0];
    ev->m_sequenceId = m_sequenceId;
    postEvent(ev);
    return m_sequenceId;
}

int CSwdlServiceProxy::sendRequest2(int p1, int p2, int p3)
{
    int seq = m_sequenceId + 1;
    m_sequenceId = seq;
    registerRequest(0x80000002, seq, p1);
    CServiceRequestEvent *ev = createEvent(6);
    int *payload = ev->m_payload;
    payload[13] = p2;
    payload[14] = p3;
    ev->m_sequenceId = m_sequenceId;
    postEvent(ev);
    return m_sequenceId;
}
