/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHBServiceEventBuf {
    char m_pad0[56];
    char m_payload[132];
};

class CHBServiceStubPoster {
public:
    CHBServiceEventBuf *createEvent(int kind) __asm__("FUN_0808a0d4");
    void postEvent(CHBServiceEventBuf *ev) __asm__("FUN_08093164");
    void postUpdate1(const char *p1, const int *p2) __asm__("FUN_0808a2b8");
    void postUpdate2(const short *p1, const int *p2) __asm__("FUN_0808a2fc");
    void postUpdate3(const short *p1, const short *p2) __asm__("FUN_0808a37c");
    void postUpdate4(const short *p1, const short *p2) __asm__("FUN_0808a3c0");
    void postUpdate5(const char *p1, const short *p2) __asm__("FUN_0808a404");
};

void CHBServiceStubPoster::postUpdate1(const char *p1, const int *p2)
{
    CHBServiceEventBuf *ev = createEvent(7);
    char *payload = ev->m_payload;
    *(char *)(payload + 68) = *p1;
    *(int *)(payload + 92) = *p2;
    postEvent(ev);
}

void CHBServiceStubPoster::postUpdate2(const short *p1, const int *p2)
{
    CHBServiceEventBuf *ev = createEvent(5);
    char *payload = ev->m_payload;
    *(short *)(payload + 86) = *p1;
    *(int *)(payload + 96) = *p2;
    postEvent(ev);
}

void CHBServiceStubPoster::postUpdate3(const short *p1, const short *p2)
{
    CHBServiceEventBuf *ev = createEvent(9);
    char *payload = ev->m_payload;
    *(short *)(payload + 124) = *p1;
    *(short *)(payload + 126) = *p2;
    postEvent(ev);
}

void CHBServiceStubPoster::postUpdate4(const short *p1, const short *p2)
{
    CHBServiceEventBuf *ev = createEvent(10);
    char *payload = ev->m_payload;
    *(short *)(payload + 124) = *p1;
    *(short *)(payload + 126) = *p2;
    postEvent(ev);
}

void CHBServiceStubPoster::postUpdate5(const char *p1, const short *p2)
{
    CHBServiceEventBuf *ev = createEvent(11);
    char *payload = ev->m_payload;
    *(char *)(payload + 68) = *p1;
    *(short *)(payload + 126) = *p2;
    postEvent(ev);
}
