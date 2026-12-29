/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct DomOutputHeader {
    int pad;
    int length;
};

struct DomOutputWriter {
    struct DomOutputHeader *header;
};

struct DomInputSlice {
    char *buffer;
    int pad[2];
    int offset;
    int length;
};

struct DomNodePool {
    int pad[7];
    int active;
    int count;
};

struct DomNodeList {
    struct DomNodePool *pool;
    void *head;
    void *tail;
};

struct DomInitFlags {
    int pad[9];
    unsigned flags;
};

struct DomInitHolder {
    int pad[5];
    struct DomInitFlags *state;
};

void domWriterFlush(void) __asm__("FUN_08b03f30");
int domWriterReserve(struct DomOutputWriter *writer, int size) __asm__("FUN_08b04b8c");
void *domListNext(struct DomNodeList *list, void *node) __asm__("FUN_08bd526c");
void domPoolFree(struct DomNodePool *pool, void *node) __asm__("FUN_08a6b72c");
void domInitRun(void) __asm__("FUN_08c0090c");

int Dom_finalizeSlice(struct DomOutputWriter *writer, struct DomInputSlice *slice) __asm__("FUN_08bd26b4");
int Dom_finalizeSlice(struct DomOutputWriter *writer, struct DomInputSlice *slice)
{
    slice->buffer[slice->offset + slice->length] = 0;
    domWriterFlush();
    writer->header->length = slice->offset + slice->length;
    domWriterReserve(writer, slice->offset + slice->length + 13);
    return slice->offset + slice->length;
}

void Dom_clearNodeList(struct DomNodeList *list) __asm__("FUN_08bd5294");
void Dom_clearNodeList(struct DomNodeList *list)
{
    struct DomNodePool *pool = list->pool;

    if (list->head) {
        void *node = list->head;
        do {
            void *next = domListNext(list, node);
            domPoolFree(pool, node);
            pool->count--;
            node = next;
        } while (node);
        list->tail = 0;
        list->head = 0;
        if (pool->count == 0)
            pool->active = 0;
    }
}

void Dom_ensureInitialized(struct DomInitHolder *holder) __asm__("FUN_08c00940");
void Dom_ensureInitialized(struct DomInitHolder *holder)
{
    if (!(holder->state->flags & 1)) {
        domInitRun();
        holder->state->flags |= 1;
    }
}
