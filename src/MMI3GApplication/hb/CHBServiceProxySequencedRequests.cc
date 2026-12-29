/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CServiceRequestEvent {
    char m_pad0[52];
    int m_sequenceId;
    int m_payload[16];
};

class CHBSequencedProxy {
public:
    void registerRequest(int reqType, int seq, int client) __asm__("FUN_08094130");
    void postEvent(CServiceRequestEvent *ev) __asm__("FUN_08093164");
    CServiceRequestEvent *createEvent1(int kind) __asm__("FUN_08088658");
    CServiceRequestEvent *createEvent2(int kind) __asm__("FUN_080d19f0");
    int sendRequest1(int p1, int p2, int p3) __asm__("FUN_080886f8");
    int sendRequest2(int p1, const int *p2, int p3) __asm__("FUN_080d1bc4");
    char m_pad0[16];
    int m_sequenceId;
};

int CHBSequencedProxy::sendRequest1(int p1, int p2, int p3)
{
    int seq = m_sequenceId + 1;
    m_sequenceId = seq;
    registerRequest(0x80000002, seq, p1);
    CServiceRequestEvent *ev = createEvent1(2);
    int *payload = ev->m_payload;
    payload[1] = p2;
    payload[2] = p3;
    ev->m_sequenceId = m_sequenceId;
    postEvent(ev);
    return m_sequenceId;
}

int CHBSequencedProxy::sendRequest2(int p1, const int *p2, int p3)
{
    int seq = m_sequenceId + 1;
    m_sequenceId = seq;
    registerRequest(0x80000002, seq, p1);
    CServiceRequestEvent *ev = createEvent2(5);
    int *payload = ev->m_payload;
    payload[4] = p2[0];
    payload[9] = p3;
    ev->m_sequenceId = m_sequenceId;
    postEvent(ev);
    return m_sequenceId;
}
