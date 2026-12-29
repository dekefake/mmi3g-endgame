/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CServiceObjectEvent {
    char m_pad0[56];
    char m_payload[128];
};

int assignPayloadField1(char *dst, void *src) __asm__("FUN_080bbd40");
int assignPayloadField2(char *dst, void *src) __asm__("FUN_08d2c62c");

class CMapViewerServicePoster {
public:
    CServiceObjectEvent *createEvent(int kind) __asm__("FUN_08d2aea4");
    void postEvent(CServiceObjectEvent *ev) __asm__("FUN_08093164");
    void postField1(void *value) __asm__("FUN_08d2c140");
    void postField2(void *value) __asm__("FUN_08d2c66c");
};

void CMapViewerServicePoster::postField1(void *value)
{
    CServiceObjectEvent *ev = createEvent(11);
    char *payload = ev->m_payload;
    assignPayloadField1(payload + 80, value);
    postEvent(ev);
}

void CMapViewerServicePoster::postField2(void *value)
{
    CServiceObjectEvent *ev = createEvent(15);
    char *payload = ev->m_payload;
    assignPayloadField2(payload + 100, value);
    postEvent(ev);
}
