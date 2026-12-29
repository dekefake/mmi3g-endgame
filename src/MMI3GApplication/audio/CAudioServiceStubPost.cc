/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CServiceEventBuf {
    char m_pad0[56];
    char m_payload[72];
};

class CAudioServiceStubPoster {
public:
    CServiceEventBuf *createEvent(int kind) __asm__("FUN_08478014");
    void postEvent(CServiceEventBuf *ev) __asm__("FUN_08093164");
    void postUpdate(const int *p1) __asm__("FUN_08478304");
};

void CAudioServiceStubPoster::postUpdate(const int *p1)
{
    CServiceEventBuf *ev = createEvent(11);
    char *payload = ev->m_payload;
    *(int *)(payload + 64) = *p1;
    postEvent(ev);
}
