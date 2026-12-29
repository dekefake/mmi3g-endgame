/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

extern char d_0977e4b3[];
extern int d_0977e484[];
extern char d_0978d764[];
extern char d_0978dd64[];

struct NodeFilterCtx {
    int exclude;
    void *matcher;
};

struct PageFlagsBox {
    int pad[19];
    unsigned flags;
};

struct PageEventCtx {
    int pad[3];
    struct PageFlagsBox *box;
};

struct PageDocState {
    int pad[3];
    unsigned flags;
    char rest[2960];
    int sub;
};

struct PageDocCtx {
    int pad[3];
    struct PageDocState *doc;
};

struct StyleRecord {
    unsigned char kind;
    unsigned char size;
};

struct StyleWalkHolder {
    int pad[7];
    struct StyleRecord *records;
};

void *elementTypeAt(int elem, int mode) __asm__("FUN_08b19d08");
int matcherAccepts(void *matcher, int elem) __asm__("FUN_08b17bd4");
void emitStyleAttrA(int target, int a, int b, int c) __asm__("FUN_08b912ec");
void emitStyleAttrB(int target, int a, int b, int c, int d) __asm__("FUN_08b91340");
void pageDefaultAction(void *ctx, int target) __asm__("FUN_08b51cdc");
int pageSubReady(int *sub) __asm__("FUN_08a95508");
void styleRecordVisit(struct StyleWalkHolder *holder, struct StyleRecord *rec) __asm__("FUN_08b90e5c");

int Page_filterElement(int elem, int unused, int handle, struct NodeFilterCtx *ctx) __asm__("FUN_08b410d4");
int Page_filterElement(int elem, int unused, int handle, struct NodeFilterCtx *ctx)
{
    void *type;

    if (elem == ctx->exclude)
        return 0;
    type = elementTypeAt(handle, 0);
    if (type == d_0978dd64 || type == d_0978d764)
        return 2;
    if (type == d_0978dd64 + 120 && !matcherAccepts(ctx->matcher, elem))
        return 1;
    return 0;
}

int Page_applyDefaultStyle(struct PageEventCtx *ctx, int a1, int a2, int target) __asm__("FUN_08b53e08");
int Page_applyDefaultStyle(struct PageEventCtx *ctx, int a1, int a2, int target)
{
    if (ctx->box->flags & 0x400) {
        emitStyleAttrA(target, 30, 8, 137);
        emitStyleAttrB(target, 83, 12, 207, 100000);
    } else {
        pageDefaultAction(ctx, target);
    }
    return 1;
}

int Page_handleSubReady(struct PageDocCtx *ctx, int a1, int a2, int target) __asm__("FUN_08b559e8");
int Page_handleSubReady(struct PageDocCtx *ctx, int a1, int a2, int target)
{
    if (!pageSubReady(&ctx->doc->sub) || (ctx->doc->flags & 0x10000))
        pageDefaultAction(ctx, target);
    return 1;
}

void Style_walkRecords(struct StyleWalkHolder *holder) __asm__("FUN_08b91560");
void Style_walkRecords(struct StyleWalkHolder *holder)
{
    if (holder->records) {
        struct StyleRecord *p = holder->records;

        for (;;) {
            unsigned char *size = &p->size;
            if (*size == 0)
                break;
            if (d_0977e4b3[p->kind << 2] & 1)
                styleRecordVisit(holder, p);
            p = (struct StyleRecord *)((char *)p + d_0977e484[*size]);
        }
    }
}
