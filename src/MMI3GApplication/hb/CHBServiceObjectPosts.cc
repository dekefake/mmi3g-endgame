/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CServiceObjectEvent {
    char m_pad0[56];
    char m_payload[128];
};

int assignPayloadField1(char *dst, void *src) __asm__("FUN_08d667cc");
int assignPayloadField2(char *dst, void *src) __asm__("FUN_08340678");
int assignPayloadField3(char *dst, void *src) __asm__("FUN_081152c8");

class CHBServiceObjectPoster {
public:
    CServiceObjectEvent *createEvent(int kind) __asm__("FUN_08dca898");
    void postEvent(CServiceObjectEvent *ev) __asm__("FUN_08093164");
    void postField1(void *value) __asm__("FUN_08dcaa5c");
    void postField2(void *value) __asm__("FUN_08dcab10");
    void postField3(void *value) __asm__("FUN_08dcb7ac");
};

void CHBServiceObjectPoster::postField1(void *value)
{
    CServiceObjectEvent *ev = createEvent(2);
    char *payload = ev->m_payload;
    assignPayloadField1(payload + 84, value);
    postEvent(ev);
}

void CHBServiceObjectPoster::postField2(void *value)
{
    CServiceObjectEvent *ev = createEvent(6);
    char *payload = ev->m_payload;
    assignPayloadField2(payload + 112, value);
    postEvent(ev);
}

void CHBServiceObjectPoster::postField3(void *value)
{
    CServiceObjectEvent *ev = createEvent(41);
    char *payload = ev->m_payload;
    assignPayloadField3(payload + 120, value);
    postEvent(ev);
}
