/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

struct CDisplayProxyEvent {
    char m_pad0[56];
    char m_payload[72];
};

class CDisplayServiceEventPoster {
public:
    CDisplayProxyEvent *createEvent(int kind) __asm__("FUN_085f54d0");
    void postEvent(CDisplayProxyEvent *ev) __asm__("FUN_08093164");

    void postKind3(const int *p1, int p2, int p3, const int p4) __asm__("FUN_085f55ac");
    void postKind4(const int *p1, int p2, int p3, const int p4) __asm__("FUN_085f55f8");
    void postKind7(int p1, const int *p2) __asm__("FUN_085f575c");
};

void CDisplayServiceEventPoster::postKind3(const int *p1, int p2, int p3, const int p4)
{
    CDisplayProxyEvent *ev = createEvent(3);
    char *payload = ev->m_payload;
    *(int *)(payload + 40) = *p1;
    *(int *)(payload + 36) = p2;
    *(int *)(payload + 44) = p3;
    *(int *)(payload + 48) = p4;
    postEvent(ev);
}

void CDisplayServiceEventPoster::postKind4(const int *p1, int p2, int p3, const int p4)
{
    CDisplayProxyEvent *ev = createEvent(4);
    char *payload = ev->m_payload;
    *(int *)(payload + 40) = *p1;
    *(int *)(payload + 36) = p2;
    *(int *)(payload + 52) = p3;
    *(int *)(payload + 56) = p4;
    postEvent(ev);
}

void CDisplayServiceEventPoster::postKind7(int p1, const int *p2)
{
    CDisplayProxyEvent *ev = createEvent(7);
    char *payload = ev->m_payload;
    *(int *)(payload + 36) = p1;
    *(int *)(payload + 64) = *p2;
    postEvent(ev);
}
