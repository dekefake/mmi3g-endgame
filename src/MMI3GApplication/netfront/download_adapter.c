/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct AdapterPool {
    char pad[16];
    short entryOffset;
};

struct AdapterOwner {
    int pad[2];
    struct AdapterPool pool;
};

struct AdapterClient {
    struct AdapterOwner *owner;
    void *callback;
    int interval;
    int flags;
};

struct TimerFactory {
    int (*create)(struct TimerFactory *, void *, void *, void *);
};

struct AdapterTimer {
    int pad[2];
    struct TimerFactory *factory;
    int pad1;
    int active;
};

struct AdapterSession {
    struct AdapterOwner *owner;
    struct AdapterPool *pool;
    void *arg;
    int state;
    int manager;
    int rootItem;
    void *userData;
    int pad0;
    void *onEventA;
    void *onEventB;
};

struct SessionItem {
    int flags;
    int pad[3];
    int next;
};

struct TransferLevel3 {
    int pad[7];
    int handleId;
};

struct TransferLevel2 {
    struct TransferLevel3 *inner;
};

struct TransferLevel1 {
    struct TransferLevel2 *inner;
};

struct TransferReq {
    struct TransferLevel1 *inner;
};

struct TransferPage {
    int pad[40];
    struct TransferReq *activeReq;
};

struct DownloadInit {
    char pad0[8];
    char pathA[80];
    char pathB[4];
};

int adapterSendAlt(void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08a58788");
int adapterSendDefault(void *a2, void *a3, void *a4) __asm__("FUN_08a50f38");
int adapterNotifyOwner(struct AdapterOwner *owner) __asm__("FUN_08a42e9c");
void adapterReset(struct AdapterClient *client, int val) __asm__("FUN_08a15ac4");
void adapterCallbackFast(void) __asm__("FUN_08a11970");
void adapterCallbackSlow(void) __asm__("FUN_08a11950");
int adapterStopTimer(void) __asm__("FUN_08a11d78");
void adapterTimerTick(void) __asm__("FUN_08a11e08");
int poolAlloc(struct AdapterPool *pool, int size) __asm__("FUN_08a6c3e4");
char *poolPeek(struct AdapterPool *pool, int id) __asm__("FUN_08b04d18");
void ownerRegisterHook(struct AdapterOwner *owner, void *cb, void *ctx) __asm__("FUN_08a42e80");
void sessionHook(void) __asm__("FUN_08a12030");
int transferGetType(struct TransferReq *req) __asm__("FUN_08a72014");
char *handleLock(int id) __asm__("FUN_08b03e80");
void handleUnlock(int id) __asm__("FUN_08b03ea8");
int downloadAddEntry(int mgr, int kind, int type, char *info) __asm__("FUN_08a1f274");
int downloadFindEntry(int mgr, struct TransferReq *req) __asm__("FUN_08a1f3a8");
void downloadBindEntry(int mgr, int entry, int item) __asm__("FUN_08a1f644");
void pageNotifyTransfer(struct TransferPage *page, int code) __asm__("FUN_08a4fe50");
void transferRelease(struct TransferReq *req) __asm__("FUN_08a70b8c");
int downloadInitBase(struct AdapterSession *sess, char *a, char *b, struct DownloadInit *init) __asm__("FUN_08a1ebb0");
void downloadOnEventA(void) __asm__("FUN_08a1234c");
void downloadOnEventB(void) __asm__("FUN_08a124d4");

int Adapter_dispatchA(struct AdapterClient *client, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08a113e8");
int Adapter_dispatchA(struct AdapterClient *client, void *a1, void *a2, void *a3, void *a4)
{
    if (client->flags & 16)
        adapterSendAlt(a1, a2, a3, a4);
    else
        adapterSendDefault(a2, a3, a4);
    return adapterNotifyOwner(client->owner);
}

int Adapter_enableCallback(struct AdapterClient *client, void *fast) __asm__("FUN_08a11990");
int Adapter_enableCallback(struct AdapterClient *client, void *fast)
{
    int flags;

    adapterReset(client, 0);
    flags = client->flags | 4;
    client->interval = 100;
    client->flags = flags;
    client->callback = fast ? (void *)adapterCallbackFast : (void *)adapterCallbackSlow;
    return flags;
}

int Adapter_startTimer(struct AdapterTimer *timer, void *arg) __asm__("FUN_08a11dac");
int Adapter_startTimer(struct AdapterTimer *timer, void *arg)
{
    int active;

    if (timer->active)
        adapterStopTimer();
    active = timer->factory->create(timer->factory, arg, (void *)adapterTimerTick, timer);
    timer->active = active;
    return active != 0;
}

int Adapter_initSession(struct AdapterSession *sess, struct AdapterOwner *owner, void *arg, void *userData) __asm__("FUN_08a12134");
int Adapter_initSession(struct AdapterSession *sess, struct AdapterOwner *owner, void *arg, void *userData)
{
    int itemId;
    struct SessionItem *item;

    sess->state = 1;
    sess->userData = userData;
    sess->owner = owner;
    sess->pool = &owner->pool;
    sess->arg = arg;
    sess->manager = 0;
    sess->pad0 = 0;
    sess->onEventA = 0;
    sess->onEventB = 0;
    itemId = poolAlloc(&owner->pool, 20);
    sess->rootItem = itemId;
    if (!itemId)
        return 0;
    item = (struct SessionItem *)(poolPeek(sess->pool, itemId) + sess->pool->entryOffset);
    item->flags = 0;
    item->next = 0;
    ownerRegisterHook(owner, (void *)sessionHook, sess);
    return 1;
}

int Adapter_attachTransfer(struct AdapterSession *sess, struct TransferReq *req, struct TransferPage *page) __asm__("FUN_08a121b4");
int Adapter_attachTransfer(struct AdapterSession *sess, struct TransferReq *req, struct TransferPage *page)
{
    int mgr = sess->manager;
    int type = transferGetType(req);
    int handleId = req->inner->inner->inner->handleId;
    char *info = handleLock(handleId);
    int item = downloadAddEntry(mgr, 1, type, info + 16);
    int entry;
    int rc;

    handleUnlock(handleId);
    entry = downloadFindEntry(mgr, req);
    if (!entry) {
        rc = -6;
    } else {
        downloadBindEntry(mgr, entry, item);
        rc = 0;
    }
    if (page && req == page->activeReq)
        pageNotifyTransfer(page, 6);
    else
        transferRelease(req);
    return rc;
}

int Adapter_initDownload(struct AdapterSession *sess, struct DownloadInit *init) __asm__("FUN_08a124ec");
int Adapter_initDownload(struct AdapterSession *sess, struct DownloadInit *init)
{
    if (!downloadInitBase(sess, init->pathA, init->pathB, init))
        return 0;
    sess->onEventA = (void *)downloadOnEventA;
    sess->onEventB = (void *)downloadOnEventB;
    return 1;
}

int Adapter_dispatchB(struct AdapterClient *client, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08a14b40");
int Adapter_dispatchB(struct AdapterClient *client, void *a1, void *a2, void *a3, void *a4)
{
    if (client->flags & 16)
        adapterSendAlt(a1, a2, a3, a4);
    else
        adapterSendDefault(a2, a3, a4);
    return adapterNotifyOwner(client->owner);
}
