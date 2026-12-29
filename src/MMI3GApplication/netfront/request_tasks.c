/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct TaskOps;
struct TransferData;
struct TaskRef;
struct Session;
struct NameData;
struct NameRef;
struct AuthData;
struct Slot;

struct StreamOwner {
    char m_pad0[8];
    void *m_stream;
};

struct TaskOps {
    char m_pad0[44];
    int m_size;
    char m_pad30[4];
    int m_bufferSize;
};

struct Task {
    struct TaskOps *m_ops;
};

struct TransferData {
    char m_pad0[8];
    int m_flags;
};

struct Transfer {
    struct TransferData *m_data;
};

struct TaskHandle {
    struct TaskRef *m_task;
};

struct Session {
    char m_pad0[11580];
    char m_cookies[1];
};

struct CookieKey {
    int m_domain;
    int m_path;
    int m_name;
};

struct NameData {
    char m_pad0[36];
    int m_name;
};

struct NameRef {
    struct NameData *m_data;
};

struct CookieRequest {
    struct Session *m_session;
    char m_pad4[8];
    int m_domain;
    int m_path;
    char m_pad14[20];
    struct NameRef *m_name;
    char m_pad2c[4];
    int m_kind;
};

struct AuthData {
    char m_pad0[16];
    int m_state;
    char m_pad14[20];
    struct NameRef *m_name;
    int m_flags;
};

struct AuthRef {
    struct AuthData *m_data;
};

struct Slot {
    int m_owner;
    int m_f4;
    char m_list[1];
};

struct SlotRef {
    struct Slot *m_slot;
};

void *handleLock(void *handle) __asm__("FUN_08b03e80");
int stringClose(void *string, int mode) __asm__("FUN_08aee820");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
void nfFreeHandle(void *handle) __asm__("FUN_08b03e3c");
void *transferReserve(struct Transfer *transfer, int size, int *room) __asm__("FUN_08a6fc48");
void transferCommit(struct Transfer *transfer, int size) __asm__("FUN_08a6fdac");
void transferReport(void *transfer, int status) __asm__("FUN_08a6eee8");
void transferUpdate(void *transfer) __asm__("FUN_08a6fbf0");
void *nfNewHandle(int size) __asm__("FUN_08b04a9c");
int taskInit(struct TaskRef *task, struct TaskOps *ops, void *owner, void *request) __asm__("FUN_08a64300");
int taskRun(void *task) __asm__("FUN_08a6479c");
void cookiesForget(void *cookies, struct CookieKey *key) __asm__("FUN_08a5c32c");
void slotListInit(void *list) __asm__("FUN_08a67654");

void streamOwnerFree(void *owner) __asm__("FUN_08a6424c");
int taskReserve(struct Task *task, struct Transfer *transfer, void **buffer, int *room) __asm__("FUN_08a645e4");
int taskCommit(void *task, struct Transfer *transfer, int size) __asm__("FUN_08a64654");
struct TaskHandle *taskNew(struct TaskOps *ops, void *owner, void *request) __asm__("FUN_08a6474c");
int taskFinish(void *task, struct Transfer *transfer) __asm__("FUN_08a648f8");
int cookieRequestForget(struct CookieRequest *request) __asm__("FUN_08a670e4");
int authIsPending(struct AuthRef *auth) __asm__("FUN_08a67498");
struct SlotRef *slotNew(int owner) __asm__("FUN_08a67670");

void streamOwnerFree(void *owner)
{
    struct StreamOwner *data = handleLock(owner);
    void *stream = data->m_stream;

    if (data->m_stream)
        stringClose(stream, -1);
    handleUnlock(owner);
    nfFreeHandle(owner);
}

int taskReserve(struct Task *task, struct Transfer *transfer, void **buffer, int *room)
{
    int result;
    void *data = transferReserve(transfer, task->m_ops->m_bufferSize, room);

    *buffer = data;
    if (!data) {
        transferCommit(transfer, 0);
        transferReport(transfer, -6);
        result = 3;
    } else if (*room) {
        result = 1;
    } else {
        transferCommit(transfer, 0);
        result = 0;
    }
    return result;
}

int taskCommit(void *task, struct Transfer *transfer, int size)
{
    if (size >= 0)
        transferCommit(transfer, size);
    if (size > 0)
        return 0;
    if (size < 0) {
        transferCommit(transfer, 0);
        transferReport(transfer, -299);
    }
    transferUpdate(transfer);
    if (size < 0)
        return 3;
    return 1;
}

struct TaskHandle *taskNew(struct TaskOps *ops, void *owner, void *request)
{
    struct TaskHandle *task = nfNewHandle(ops->m_size);

    if (!task)
        return 0;
    taskInit(task->m_task, ops, owner, request);
    return task;
}

int taskFinish(void *task, struct Transfer *transfer)
{
    if (transfer->m_data->m_flags & 128)
        transferUpdate(transfer);
    return taskRun(task);
}

int cookieRequestForget(struct CookieRequest *request)
{
    struct CookieKey key;
    struct Session *session;
    if ((unsigned short)request->m_kind != 2)
        return -1;
    session = request->m_session;
    key.m_domain = request->m_domain;
    key.m_path = request->m_path;
    key.m_name = request->m_name->m_data->m_name;
    cookiesForget(session->m_cookies, &key);
    return 0;
}

int authIsPending(struct AuthRef *auth)
{
    struct AuthData *data = auth->m_data;

    if (auth->m_data->m_state == 3) {
        if (data->m_name->m_data->m_name) {
            if (data->m_flags & 245760)
                return 1;
        }
    }
    return 0;
}

struct SlotRef *slotNew(int owner)
{
    struct Slot *data;
    struct SlotRef *slot = nfNewHandle(20);

    if (!slot)
        return 0;
    data = slot->m_slot;
    slot->m_slot->m_f4 = 0;
    data->m_owner = owner;
    slotListInit(data->m_list);
    return slot;
}
