/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CServiceObjectEvent {
    char m_pad0[56];
    char m_payload[128];
};

int assignPayloadField1(char *dst, void *src) __asm__("FUN_080641d0");
int assignPayloadField2(char *dst, void *src) __asm__("FUN_08732d9c");

class CAudioServiceObjectPoster {
public:
    CServiceObjectEvent *createEvent1(int kind) __asm__("FUN_0846f988");
    CServiceObjectEvent *createEvent2(int kind) __asm__("FUN_087319a4");
    void postEvent(CServiceObjectEvent *ev) __asm__("FUN_08093164");
    void postField1(void *value) __asm__("FUN_0846fcd8");
    void postField2(void *value) __asm__("FUN_08732ddc");
};

void CAudioServiceObjectPoster::postField1(void *value)
{
    CServiceObjectEvent *ev = createEvent1(26);
    char *payload = ev->m_payload;
    assignPayloadField1(payload + 72, value);
    postEvent(ev);
}

void CAudioServiceObjectPoster::postField2(void *value)
{
    CServiceObjectEvent *ev = createEvent2(18);
    char *payload = ev->m_payload;
    assignPayloadField2(payload + 92, value);
    postEvent(ev);
}
