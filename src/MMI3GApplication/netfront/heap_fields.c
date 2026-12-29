/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct Heap {
    char pad_0[2124];
    int f_2124;
    char pad_850[88];
    int f_2216;
};

struct HeapCalls {
    char pad_0[2280];
    int (*f_2280)(int context, int b, int c, int d);
    char pad_8ec[4];
    int (*f_2288)(int context, int end, int d, int b);
};

struct HeapHolder {
    struct HeapCalls *calls;
    int context;
};

struct HeapObject {
    struct HeapHolder *holder;
};

struct FramePools {
    char pad_0[108];
    char *f_108;
};

struct FrameHeap {
    char pad_0[2344];
    struct FramePools *pools;
};

struct FrameEntry {
    char pad_0[56];
    int f_56;
};

int heapCall08bbc838(struct FrameHeap *heap, int b, char *c, int d, int e, int f, int g, int h) __asm__("FUN_08bbc838");
int heapReset(struct Heap *heap) __asm__("FUN_08bb3b20");

int heapAdd72(struct FrameHeap *heap, struct FrameEntry ***entry, int c) __asm__("FUN_08bb0cb0");
int heapAdd72(struct FrameHeap *heap, struct FrameEntry ***entry, int c)
{
    char *pool = heap->pools->f_108;

    return heapCall08bbc838(heap, (**entry)->f_56, pool + 44, 0, 0, 72, c, 0);
}

void heapSet2216(struct Heap *heap, int value) __asm__("FUN_08bb3954");
void heapSet2216(struct Heap *heap, int value)
{
    heap->f_2216 = value;
}

int heapReset1(struct Heap *heap) __asm__("FUN_08bb3fe0");
int heapReset1(struct Heap *heap)
{
    heap->f_2124 = 1;
    return heapReset(heap);
}

int heapCall2280(struct HeapObject *object, int b, int c, int d) __asm__("FUN_08bb4466");
int heapCall2280(struct HeapObject *object, int b, int c, int d)
{
    struct HeapHolder *holder = object->holder;

    return holder->calls->f_2280(holder->context, b, c, d);
}

int heapCall2288(struct HeapObject *object, int b, int c, int d, int e) __asm__("FUN_08bb44fc");
int heapCall2288(struct HeapObject *object, int b, int c, int d, int e)
{
    struct HeapHolder *holder = object->holder;

    return holder->calls->f_2288(holder->context, c + d, e, b);
}
