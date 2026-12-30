/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CServiceEventBuf {
    char m_pad0[56];
    char m_payload[72];
};

class CCarServiceStubPoster {
public:
    CServiceEventBuf *createEvent(int kind) __asm__("FUN_0847dcec");
    void postEvent(CServiceEventBuf *ev) __asm__("FUN_08093164");
    void postUpdate(const char *p1, const char *p2, const int *p3) __asm__("FUN_0847e184");
};

void CCarServiceStubPoster::postUpdate(const char *p1, const char *p2, const int *p3)
{
    CServiceEventBuf *ev = createEvent(16);
    char *payload = ev->m_payload;
    *(char *)(payload + 4) = *p1;
    *(char *)(payload + 5) = *p2;
    *(int *)(payload + 24) = *p3;
    postEvent(ev);
}
