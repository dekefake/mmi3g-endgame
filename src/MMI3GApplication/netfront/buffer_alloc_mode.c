/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-optimize-sibling-calls */

struct ModeBuffer {
    int mode;
    int storage;
    int stream;
};

struct StreamPair {
    int primary;
    int secondary;
};

int allocHeapBuf(int size) __asm__("FUN_08b04b38");
int allocHandleBuf(int size) __asm__("FUN_08b04a80");
int allocSmallObj(int size) __asm__("FUN_08b04ad4");
void freeHeapBuf(int buf) __asm__("FUN_08b03e10");
void freeHandleBuf(int buf) __asm__("FUN_08b03ec4");
int initHeapStream(int *stream, int *storage, int a, int b) __asm__("FUN_08b9d6dc");
int initHandleStream(int *stream, int storage, int size) __asm__("FUN_08b9d750");
int initStreamWrap(int obj, int target) __asm__("FUN_08b9e034");

int ModeBuffer_init(struct ModeBuffer *buf, int size, int mode) __asm__("FUN_08b9d7a0");
int ModeBuffer_init(struct ModeBuffer *buf, int size, int mode)
{
    if (size <= 0)
        return 0;
    buf->mode = mode;
    switch (mode) {
    case 0:
        buf->storage = allocHeapBuf(size);
        if (!buf->storage)
            return 0;
        if (!initHeapStream(&buf->stream, &buf->storage, size, size)) {
            freeHeapBuf(buf->storage);
            return 0;
        }
        break;
    case 1:
        buf->storage = allocHandleBuf(size);
        if (!buf->storage)
            return 0;
        if (!initHandleStream(&buf->stream, buf->storage, size)) {
            freeHandleBuf(buf->storage);
            return 0;
        }
        break;
    default:
        return 0;
    }
    return 1;
}

int StreamPair_wrap(struct StreamPair *pair, int which, int *outObj) __asm__("FUN_08b9e1e4");
int StreamPair_wrap(struct StreamPair *pair, int which, int *outObj)
{
    int target;
    int obj;
    int err;

    *outObj = 0;
    switch (which) {
    case 0:
        target = pair->primary;
        break;
    case 1:
        target = pair->secondary;
        break;
    default:
        return -8;
    }
    obj = allocSmallObj(8);
    if (!obj)
        return -6;
    err = initStreamWrap(obj, target);
    if (err) {
        freeHeapBuf(obj);
        return err;
    }
    *outObj = obj;
    return 0;
}
