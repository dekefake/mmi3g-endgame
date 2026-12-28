/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
#include "slimhandle.h"

typedef struct Marker {
    int value;
    unsigned short kind;
    unsigned short used;
} Marker;

void markerClear(Marker *marker) __asm__("FUN_08a6d038");
void markerClear(Marker *marker)
{
    marker->kind = 0;
    marker->used = 0;
}

void markerInit(Marker *marker, int value, int kind) __asm__("FUN_08a6c898");
void markerInit(Marker *marker, int value, int kind)
{
    marker->value = value;
    marker->kind = kind;
    marker->used = 0;
}

void markerSet(Marker *marker, int value) __asm__("FUN_08a6d054");
void markerSet(Marker *marker, int value)
{
    marker->kind = 0;
    marker->value = value;
    marker->used = 0;
}

void putBounded(unsigned char c, int *room, char **to) __asm__("FUN_08a69830");
void putBounded(unsigned char c, int *room, char **to)
{
    char *p = *to;

    if (p && *room > 0) {
        *p = c;
        *to = p + 1;
    }
    (*room)--;
}

typedef struct Viewer {
    char unknown0[32];
    unsigned short flags;
} Viewer;

void clearLoading(void *handle) __asm__("FUN_08a674cc");
void clearLoading(void *handle)
{
    Viewer *viewer = lockHandle(handle);

    viewer->flags &= ~16;
    unlockHandle(handle);
}

typedef struct TaskMethods {
    char unknown0[80];
    void (*run)(void *task);
} TaskMethods;

typedef struct TaskObject {
    TaskMethods *methods;
} TaskObject;

void runDefault(void *task) __asm__("FUN_08a64718");
void runTask(void *handle) __asm__("FUN_08a6479c");
void runTask(void *handle)
{
    TaskObject *task = lockHandle(handle);
    void (*run)(void *task) = task->methods->run;

    if (run)
        run(task);
    else
        runDefault(task);
    unlockHandle(handle);
}

int postEvent(void *browser, void *view, int kind, void *a, void *b) __asm__("FUN_08a46bc0");
void postEventFor(void *view, int kind, void *a, void *b, void *browser) __asm__("FUN_08a538c8");
void postEventFor(void *view, int kind, void *a, void *b, void *browser)
{
    postEvent(browser, view, kind, a, b);
}

void putText(const unsigned char *text, int length, int *room, char **to) __asm__("FUN_08a6985c");
void putText(const unsigned char *text, int length, int *room, char **to)
{
    while (*text && length) {
        putBounded(*text++, room, to);
        length -= length > 0;
    }
}

int compareStrings(const unsigned char *a, const unsigned char *b) __asm__("FUN_08a694a4");
int compareStringsLimit(const unsigned char *a, const unsigned char *b, int length) __asm__("FUN_08a694d2");
int compareStringsLimit(const unsigned char *a, const unsigned char *b, int length)
{
    int c;

    if (length <= 0)
        return 0;
    c = *a;
    while (length > 1 && c == *b) {
        if (!c)
            return 0;
        a++;
        length--;
        b++;
        c = *a;
    }
    return c - *b;
}

typedef struct Request {
    char unknown0[24];
    void *stream;
    int state;
    unsigned short flags;
    char unknown34[6];
    void *transfer;
} Request;

void setTransferError(void *transfer, int error) __asm__("FUN_08a6eee8");
void abortStream(void *stream) __asm__("FUN_08b8c9cc");
int requestAdvance(Request *request) __asm__("FUN_08a64ca8");

void requestTimedOut(void *handle) __asm__("FUN_08a6743c");
void requestTimedOut(void *handle)
{
    Request *request = lockHandle(handle);

    setTransferError(request->transfer, -179);
    request->flags &= ~32;
    if (request->stream)
        abortStream(request->stream);
    unlockHandle(handle);
}

void requestFailed(void *handle) __asm__("FUN_08a67500");
void requestFailed(void *handle)
{
    Request *request = lockHandle(handle);

    setTransferError(request->transfer, -185);
    request->flags &= ~16;
    request->state = 3;
    requestAdvance(request);
    unlockHandle(handle);
}

void *copyStream(void *stream) __asm__("FUN_08aeea40");
void transferStream(void *transfer, void *stream) __asm__("FUN_08a6f26c");

typedef struct StreamRequest {
    char unknown0[12];
    void *source;
    char unknown16[16];
    unsigned short flags;
    char unknown34[6];
    void *transfer;
} StreamRequest;

int requestStart(StreamRequest *request) __asm__("FUN_08a65f04");
typedef struct Buffer {
    char unknown0[16];
    void *store;
    int unknown20;
    int size;
    int target;
} Buffer;

int storeResize(void *store, int size) __asm__("FUN_08b04b8c");
int bufferResize(void *handle, int size, int used) __asm__("FUN_08a6e49c");
int openAddress(void *loader, const char *text, int length, void *a, void *b, void *c) __asm__("FUN_08a6e914");
int openAddressString(void *loader, void *string, void *a, void *b, void *c) __asm__("FUN_08a6edd8");
