/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch -fno-exceptions -fno-rtti -fomit-frame-pointer */
/* asmtree-syms: memcpy=0x08049910 _Znwj=0x0807e738 */

typedef __SIZE_TYPE__ size_t;
void *operator new(size_t size);

extern "C" {
void *memcpy(void *dst, const void *src, size_t n);
void initRejectEvent(void *ev, void *payload, int code, int id) __asm__("FUN_08c8a780");
int postStubEvent(void *handler, void *ev) __asm__("FUN_0806ebec");
char *allocHydraRequest(void *proxy, int kind) __asm__("FUN_08c8970c");
int sendHydraRequest(void *proxy, char *req) __asm__("FUN_08093164");
void retainRouteController(void *ctrl) __asm__("FUN_08c90944");
void retainHeapObject(void *obj) __asm__("FUN_080b6ef0");
const char *lookupTileText(const void *elements, unsigned id) __asm__("FUN_0925043c");
}

struct StubClient {
    int id;
    int flags;
    char payload[4];
};

struct RejectEvent {
    char pad[40];
    int flags;
    char tail[764];
};

struct GdbController {
    char pad[460];
    void *routeController;
};

struct HeapObjectPointer {
    void *object;
};

struct TileElementEntry {
    char pad[14];
    short textIndex;
};

int stubReject(void *handler, StubClient *client) __asm__("FUN_08c87790");
int stubReject(void *handler, StubClient *client)
{
    RejectEvent *ev = (RejectEvent *)operator new(sizeof(RejectEvent));
    if (ev)
        initRejectEvent(ev, client->payload, 517, client->id);
    ev->flags = client->flags;
    return postStubEvent(handler, ev);
}

int requestFreeContainer(void *proxy, const void *container) __asm__("FUN_08c89800");
int requestFreeContainer(void *proxy, const void *container)
{
    char *req = allocHydraRequest(proxy, 5);
    memcpy(req + 112, container, 20);
    return sendHydraRequest(proxy, req);
}

void setRouteController(GdbController *self, void *controller) __asm__("FUN_08c944d0");
void setRouteController(GdbController *self, void *controller)
{
    self->routeController = controller;
    if (controller)
        retainRouteController(controller);
}

void initHeapObjectPointer(HeapObjectPointer *self, void *obj) __asm__("FUN_08cc48a0");
void initHeapObjectPointer(HeapObjectPointer *self, void *obj)
{
    self->object = obj;
    if (obj)
        retainHeapObject(obj);
}

const char *getTileElementText(const TileElementEntry *self, const void *elements) __asm__("FUN_0924f6ec");
const char *getTileElementText(const TileElementEntry *self, const void *elements)
{
    unsigned short idx = self->textIndex;
    if (self->textIndex == -1)
        return 0;
    return lookupTileText(elements, idx + 0x3ff40000u);
}
