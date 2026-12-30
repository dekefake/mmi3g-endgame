/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct WalkNode;
struct Timing;
struct TransferData;
struct ProtocolOps;
struct TypeRef;
struct TypeName;
struct TypeHandle;
struct ResourceData;
struct Url;

struct Pool {
    char m_pad0[24];
    int m_root;
};

struct ListNode {
    int m_next;
    char m_pad4[4];
    int m_child;
    int m_parent;
};

struct WalkNode {
    int m_next;
    char m_pad4[4];
    int m_child;
};

struct Walk {
    int m_node;
    char m_pad4[4];
    struct WalkNode *m_link;
};

struct Timing {
    char m_pad0[8];
    int m_start[2];
    char m_pad10[8];
    int m_elapsed;
    int m_total;
    int m_last;
};

struct TimedRequest {
    struct Timing *m_data;
};

struct TransferData {
    char m_pad0[40];
    int m_limit;
    char m_pad2c[20];
    int m_changes;
};

struct Transfer {
    struct TransferData *m_data;
};

struct ProtocolOps {
    int (*m_open)();
};

struct Connection {
    void *m_protocols;
    char m_pad4[4];
    char *m_f8;
    char m_padc[16];
    int m_scheme;
    char m_pad20[20];
    struct ProtocolOps *m_ops;
    int m_handle;
};

struct Load {
    char m_pad0[8];
    int m_flags;
};

struct TypeRef {
    struct TypeName *m_type;
};

struct TypeName {
    char m_pad0[8];
    int m_id;
};

struct TypeHandle {
    struct TypeRef *m_ref;
};

struct ResourceData {
    char m_pad0[36];
    struct TypeHandle *m_owner;
    char m_pad28[8];
    int m_info;
};

struct Resource {
    struct ResourceData *m_data;
};

int listHasNode(struct Pool *pool, int item) __asm__("FUN_08a6bdc8");
void listRemove(struct Pool *pool, int item) __asm__("FUN_08a6bdec");
int poolGive(struct Pool *pool, int item) __asm__("FUN_08a6b72c");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
int listLinkFirst(struct Pool *pool, int before, int item, struct ListNode *node) __asm__("FUN_08a6bb60");
int walkMove(struct Pool *pool, int item, struct Walk *walk) __asm__("FUN_08a6ce08");
int readClock(int *clock) __asm__("FUN_08a69f3c");
int urlIsSecure(struct Url *url) __asm__("FUN_08b9b220");
int urlHasScheme(struct Url *url) __asm__("FUN_08b9b240");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
struct ProtocolOps *protocolFind(void *protocols, int scheme, int kind) __asm__("FUN_08a70130");
void transferReport(void *transfer, int status) __asm__("FUN_08a6eee8");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
void *cacheFindTransfer(void *cache, struct Load *load, int *isFound, int *mode) __asm__("FUN_08a708c8");
int transferRetain(void *transfer) __asm__("FUN_08a6f054");
int cacheOpenTransfer(void *cache, struct Load *load, void **transfer) __asm__("FUN_08a70980");

int listDelete(struct Pool *pool, int item) __asm__("FUN_08a6be5c");
int listMoveFirst(struct Pool *pool, int before, int item) __asm__("FUN_08a6bea0");
int listIsInTree(struct Pool *pool, int item) __asm__("FUN_08a6c65c");
int walkUp(struct Pool *pool, struct Walk *walk) __asm__("FUN_08a6cea4");
void requestAddElapsed(struct TimedRequest *request, int elapsed) __asm__("FUN_08a6e408");
int transferSetLimit(struct Transfer *transfer, int limit) __asm__("FUN_08a6f26c");
struct Url *urlChoose(void *unused, struct Url *current, struct Url *next) __asm__("FUN_08a70034");
int transferOpen(void *transfer, int kind) __asm__("FUN_08a701b4");
int cacheGetTransfer(void *cache, struct Load *load, void **transfer) __asm__("FUN_08a70a24");
int resourceIsOwnedBy(struct Resource *resource, int owner) __asm__("FUN_08a70b68");
int resourceHasInfo(struct Resource *resource) __asm__("FUN_08a71a1c");

int listDelete(struct Pool *pool, int item)
{
    if (listHasNode(pool, item))
        listRemove(pool, item);
    return poolGive(pool, item);
}

int listMoveFirst(struct Pool *pool, int before, int item)
{
    struct ListNode *node = (struct ListNode *)poolAt(pool, item);

    if (node->m_next)
        listRemove(pool, item);
    return listLinkFirst(pool, before, item, node);
}

int listIsInTree(struct Pool *pool, int item)
{
    struct ListNode *node = (struct ListNode *)poolAt(pool, item);

    return node->m_child || pool->m_root == item;
}

int walkUp(struct Pool *pool, struct Walk *walk)
{
    int child = walk->m_link->m_child;
    int next;
    if (child && walk->m_node != ((struct ListNode *)poolAt(pool, child))->m_parent) {
        next = walk->m_link->m_next;
        if (next)
            return walkMove(pool, next, walk);
    }
    return 0;
}

void requestAddElapsed(struct TimedRequest *request, int elapsed)
{
    int total;
    int sum;
    struct Timing *timing = request->m_data;

    if (!request->m_data->m_start[0] && !timing->m_start[1])
        readClock(timing->m_start);
    total = timing->m_total;
    if (timing->m_total < 0) {
        timing->m_total = elapsed;
        timing->m_elapsed = 0;
        timing->m_last = elapsed;
    } else {
        sum = total + elapsed;
        if (elapsed < 0)
            sum = -1;
        timing->m_total = sum;
    }
}

int transferSetLimit(struct Transfer *transfer, int limit)
{
    struct TransferData *data = transfer->m_data;

    transfer->m_data->m_limit = limit;
    data->m_changes |= 128;
    return data->m_changes | 128;
}

struct Url *urlChoose(void *unused, struct Url *current, struct Url *next)
{
    if (!next)
        return 0;
    if (urlIsSecure(next))
        return next;
    if (!urlHasScheme(next))
        return 0;
    if (urlHasScheme(current))
        return next;
    return 0;
}

int transferOpen(void *transfer, int kind)
{
    int handle;
    struct Connection *connection = handleLock(transfer);
    struct ProtocolOps *protocol = protocolFind(connection->m_protocols, connection->m_scheme, kind);

    if (!protocol) {
        transferReport(transfer, -1);
        handleUnlock(transfer);
        return -5;
    }
    connection->m_ops = protocol;
    handle = protocol->m_open(protocol, transfer, connection->m_f8);
    connection->m_handle = handle;
    if (!handle) {
        transferReport(transfer, -6);
        handleUnlock(transfer);
        return -6;
    }
    handleUnlock(transfer);
    return 0;
}

int cacheGetTransfer(void *cache, struct Load *load, void **transfer)
{
    int isFound;
    int mode;
    void *found = cacheFindTransfer(cache, load, &isFound, &mode);

    if (found && isFound) {
        transferRetain(found);
        *transfer = found;
        return 0;
    }
    load->m_flags = (load->m_flags & ~3840) | mode;
    return cacheOpenTransfer(cache, load, transfer);
}

int resourceIsOwnedBy(struct Resource *resource, int owner)
{
    struct TypeHandle *handle = resource->m_data->m_owner;

    if (!resource->m_data->m_owner)
        return 0;
    return handle->m_ref->m_type->m_id == owner;
}

int resourceHasInfo(struct Resource *resource)
{
    return resource->m_data->m_info != 0;
}
