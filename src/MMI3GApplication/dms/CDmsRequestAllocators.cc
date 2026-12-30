/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN16CDmsRequestEntryC1Ei=0x08315e74 _ZN17CDmsRequestHandleC1EP16CDmsRequestEntry=0x08315bf0 _ZN17CDmsRequestHandleD1Ev=0x083161f8 _Znwj=0x0807e738 */

struct CDmsRequestEntry {
    CDmsRequestEntry(int id);
    char m_storage[96];
};

struct CDmsRequestHandle {
    CDmsRequestHandle(CDmsRequestEntry *entry);
    ~CDmsRequestHandle();
    CDmsRequestEntry *get() __asm__("FUN_08315cb4");
    void *m_ptr;
};

int dmsAllocRequestId(void *queue) __asm__("FUN_08315c5c");
int dmsQueueAppend(void *queue, CDmsRequestHandle &handle) __asm__("FUN_08316338");
void dmsSetRequestPayloadA(CDmsRequestEntry *entry, void *payload) __asm__("FUN_08315b3e");
void dmsSetRequestPayloadB(CDmsRequestEntry *entry, void *payload) __asm__("FUN_08315b2c");
void dmsSetRequestPayloadC(CDmsRequestEntry *entry, void *payload) __asm__("FUN_08315b1a");
void dmsSetRequestPayloadD(CDmsRequestEntry *entry, void *payload) __asm__("FUN_08315d98");

struct CDmsRequestQueue {
    void enqueuePayloadA(void *payload) __asm__("FUN_08316400");
    void enqueuePayloadB(void *payload) __asm__("FUN_08316484");
    void enqueuePayloadC(void *payload) __asm__("FUN_08316508");
    void enqueuePayloadD(void *payload) __asm__("FUN_0831658c");
};

void CDmsRequestQueue::enqueuePayloadA(void *payload)
{
    int id = dmsAllocRequestId(this);
    CDmsRequestHandle handle(new CDmsRequestEntry(id));
    dmsSetRequestPayloadA(handle.get(), payload);
    dmsQueueAppend(this, handle);
}

void CDmsRequestQueue::enqueuePayloadB(void *payload)
{
    int id = dmsAllocRequestId(this);
    CDmsRequestHandle handle(new CDmsRequestEntry(id));
    dmsSetRequestPayloadB(handle.get(), payload);
    dmsQueueAppend(this, handle);
}

void CDmsRequestQueue::enqueuePayloadC(void *payload)
{
    int id = dmsAllocRequestId(this);
    CDmsRequestHandle handle(new CDmsRequestEntry(id));
    dmsSetRequestPayloadC(handle.get(), payload);
    dmsQueueAppend(this, handle);
}

void CDmsRequestQueue::enqueuePayloadD(void *payload)
{
    int id = dmsAllocRequestId(this);
    CDmsRequestHandle handle(new CDmsRequestEntry(id));
    dmsSetRequestPayloadD(handle.get(), payload);
    dmsQueueAppend(this, handle);
}
