/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct QueueData;

struct QueueData {
    int m_count;
    char m_pad4[4];
    int m_isBusy;
};

struct Queue {
    struct QueueData *m_data;
};

struct Task {
    char m_pad0[4];
    int m_kind;
};

struct Node {
    char m_pad0[4];
    int m_value;
};

struct File {
    int m_flags;
    char m_pad4[16];
    int m_offset;
    int m_size;
    char m_pad1c[32];
};

struct Backend {
    char m_pad0[28];
    int (*m_open)();
    void (*m_close)();
};

struct Request {
    char *m_buffer;
    int m_mask;
    int m_size;
    int m_error;
};

int queueFind(struct Queue *queue, int kind) __asm__("FUN_08a569ac");
int queueStart(struct Queue *queue, struct Task *task, int mode) __asm__("FUN_08a566f4");
int queueInsert(struct Queue *queue, struct Task *task, int position, int mode) __asm__("FUN_08a56444");
void *readerNew(void) __asm__("FUN_08a74b24");
int readerSeek(void *reader, int offset, int size) __asm__("FUN_08a74b54");
int readerRead(void *reader, char *buffer, int size) __asm__("FUN_08a74b7c");
void readerFree(void *reader) __asm__("FUN_08a74b3c");
struct Node *tableFind(void *table, int key) __asm__("FUN_08b915c8");

int queueAdd(struct Queue *queue, struct Task *task) __asm__("FUN_08a56a7c");
int backendRead(struct Backend *backend, void *name, void *mode, struct Request *request) __asm__("FUN_08a629bc");
int tableGetValue(void *table, int key, int *value) __asm__("FUN_08b9207c");

int queueAdd(struct Queue *queue, struct Task *task)
{
    int result;
    if (queue->m_data->m_isBusy || queue->m_data->m_count <= 0) {
        result = 0;
    } else {
        int position = queueFind(queue, task->m_kind);
        if (!position)
            result = queueStart(queue, task, 1);
        else
            result = queueInsert(queue, task, position, 3);
    }
    return result;
}

int backendRead(struct Backend *backend, void *name, void *mode, struct Request *request)
{
    struct File file;
    int result = backend->m_open(backend, name, mode, &file);
    if (result == -5)
        return 0;
    if (result) {
        request->m_error = result == -6 ? 0x1000000 : 0x4000000;
        return 2;
    }
    if (!(file.m_flags & request->m_mask)) {
        request->m_error = 256;
    } else {
        void *reader = readerNew();
        if (!reader) {
            request->m_error = 0x1000000;
        } else {
            if (readerSeek(reader, file.m_offset, file.m_size))
                request->m_error = 0x2000000;
            else if (readerRead(reader, request->m_buffer + 16, request->m_size))
                request->m_error = 512;
            else
                request->m_error = 0;
            if (reader)
                readerFree(reader);
        }
    }
    backend->m_close(backend, name, mode, &file);
    return 2;
}

int tableGetValue(void *table, int key, int *value)
{
    struct Node *node = tableFind(table, key);
    if (!node)
        return 0;
    *value = node->m_value;
    return 1;
}
