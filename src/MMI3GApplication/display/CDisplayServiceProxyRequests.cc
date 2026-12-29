/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CServiceRequestEvent {
    char m_pad0[52];
    int m_sequenceId;
    int m_payload[16];
};

class CDisplayServiceProxy {
public:
    void registerRequest(int reqType, int seq, int client) __asm__("FUN_08094130");
    void postEvent(CServiceRequestEvent *ev) __asm__("FUN_08093164");
    CServiceRequestEvent *createEvent(int kind) __asm__("FUN_085f54d0");
    int sendRequest1(int p1, const int *p2, int p3) __asm__("FUN_085f5880");
    int sendRequest2(int p1, const int *p2, int p3) __asm__("FUN_085f592c");
    int sendRequest3(int p1, const int *p2, int p3) __asm__("FUN_085f59d8");
    int sendRequest4(int p1, const int *p2, int p3) __asm__("FUN_085f5a84");
    char m_pad0[16];
    int m_sequenceId;
};

int CDisplayServiceProxy::sendRequest1(int p1, const int *p2, int p3)
{
    int seq = m_sequenceId + 1;
    m_sequenceId = seq;
    registerRequest(0x80000005, seq, p1);
    CServiceRequestEvent *ev = createEvent(14);
    int *payload = ev->m_payload;
    payload[10] = p2[0];
    payload[9] = p3;
    ev->m_sequenceId = m_sequenceId;
    postEvent(ev);
    return m_sequenceId;
}

int CDisplayServiceProxy::sendRequest2(int p1, const int *p2, int p3)
{
    int seq = m_sequenceId + 1;
    m_sequenceId = seq;
    registerRequest(0x80000006, seq, p1);
    CServiceRequestEvent *ev = createEvent(15);
    int *payload = ev->m_payload;
    payload[10] = p2[0];
    payload[9] = p3;
    ev->m_sequenceId = m_sequenceId;
    postEvent(ev);
    return m_sequenceId;
}

int CDisplayServiceProxy::sendRequest3(int p1, const int *p2, int p3)
{
    int seq = m_sequenceId + 1;
    m_sequenceId = seq;
    registerRequest(0x80000007, seq, p1);
    CServiceRequestEvent *ev = createEvent(16);
    int *payload = ev->m_payload;
    payload[10] = p2[0];
    payload[9] = p3;
    ev->m_sequenceId = m_sequenceId;
    postEvent(ev);
    return m_sequenceId;
}

int CDisplayServiceProxy::sendRequest4(int p1, const int *p2, int p3)
{
    int seq = m_sequenceId + 1;
    m_sequenceId = seq;
    registerRequest(0x80000008, seq, p1);
    CServiceRequestEvent *ev = createEvent(17);
    int *payload = ev->m_payload;
    payload[10] = p2[0];
    payload[9] = p3;
    ev->m_sequenceId = m_sequenceId;
    postEvent(ev);
    return m_sequenceId;
}
