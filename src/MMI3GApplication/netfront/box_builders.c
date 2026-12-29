/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */
/* asmtree-syms: memcpy=0x08049910 */

typedef __SIZE_TYPE__ size_t;
void *memcpy(void *dst, const void *src, size_t n);

struct BoxPool {
    int pad[8];
    int flags;
};

struct LayoutInfo {
    int flags;
    int width;
    int height;
    int rect[4];
    int extra;
};

struct StyleDecl {
    unsigned char prop;
    char sizeKind;
    char unit;
    signed char tag;
    int value;
};

struct StyleBlock {
    int pad[4];
    unsigned mask;
    struct StyleDecl *decls;
};

extern int g_styleDeclSizes[] __asm__("d_0977e484");

int boxAllocA(struct BoxPool *pool, void *a3, void *a2, void *a4) __asm__("FUN_08acf870");
int boxAllocB(struct BoxPool *pool, void *a3, void *a2, void *a4) __asm__("FUN_08acf8d4");
int boxAllocC(struct BoxPool *pool, void *a3, void *a2, void *a4, void *a5) __asm__("FUN_08acf938");
int boxAllocD(struct BoxPool *pool, void *a3, void *a2, void *a4, void *a5, void *a6) __asm__("FUN_08acf9a0");
int boxAllocE(struct BoxPool *pool, void *a3, void *a4, void *a5) __asm__("FUN_08ad0afc");
void boxInsertNode(struct BoxPool *pool, void *parent, int box, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08ab1598");
void poolListInsert(struct BoxPool *pool, void *list, void *pos, int box) __asm__("FUN_08a6c5a8");
void layoutInfoReset(struct LayoutInfo *info, int size) __asm__("FUN_08ac8164");
int layoutInfoQuery(void *a0, void *a1, int mode, struct LayoutInfo *info) __asm__("FUN_08ac8868");
int styleEvalPercent(void *ctx, int val, int base) __asm__("FUN_08ba0414");

int Box_createA(struct BoxPool *pool, void *parent, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08ab1850");
int Box_createA(struct BoxPool *pool, void *parent, void *a2, void *a3, void *a4, void *a5)
{
    int box = boxAllocA(pool, a3, a2, a4);

    if (!box)
        return 0;
    if (parent) {
        pool->flags |= 2;
        boxInsertNode(pool, parent, box, a2, a3, a4, a5);
    }
    return box;
}

int Box_createB(struct BoxPool *pool, void *parent, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08ab18c4");
int Box_createB(struct BoxPool *pool, void *parent, void *a2, void *a3, void *a4, void *a5)
{
    int box = boxAllocB(pool, a3, a2, a4);

    if (!box)
        return 0;
    if (parent)
        boxInsertNode(pool, parent, box, a2, a3, a4, a5);
    return box;
}

int Box_createC(struct BoxPool *pool, void *parent, void *a2, void *a3, void *a4, void *a5, void *a6) __asm__("FUN_08ab1930");
int Box_createC(struct BoxPool *pool, void *parent, void *a2, void *a3, void *a4, void *a5, void *a6)
{
    int box = boxAllocC(pool, a3, a2, a4, a5);

    if (!box)
        return 0;
    if (parent)
        boxInsertNode(pool, parent, box, a2, a3, a4, a6);
    return box;
}

int Box_createD(struct BoxPool *pool, void *parent, void *a2, void *a3, void *a4, void *a5, void *a6, void *a7) __asm__("FUN_08ab19a4");
int Box_createD(struct BoxPool *pool, void *parent, void *a2, void *a3, void *a4, void *a5, void *a6, void *a7)
{
    int box = boxAllocD(pool, a3, a2, a4, a5, a6);

    if (!box)
        return 0;
    if (parent)
        boxInsertNode(pool, parent, box, a2, a3, a4, a7);
    return box;
}

int Box_createAndInsert(struct BoxPool *pool, void *list, void *pos, void *a3, void *a4, void *a5) __asm__("FUN_08ab28a8");
int Box_createAndInsert(struct BoxPool *pool, void *list, void *pos, void *a3, void *a4, void *a5)
{
    int box = boxAllocE(pool, a3, a4, a5);

    if (!box)
        return 0;
    poolListInsert(pool, list, pos, box);
    return box;
}

int Layout_getMetrics(void *a0, void *a1, void *outRect, int *outWidth, int *outHeight, int *outFlag, int mode) __asm__("FUN_08ac89ac");
int Layout_getMetrics(void *a0, void *a1, void *outRect, int *outWidth, int *outHeight, int *outFlag, int mode)
{
    struct LayoutInfo info;
    int err;

    layoutInfoReset(&info, sizeof(info));
    err = layoutInfoQuery(a0, a1, mode, &info);
    if (err)
        layoutInfoReset(&info, sizeof(info));
    memcpy(outRect, info.rect, 16);
    if (outWidth)
        *outWidth = info.width;
    if (outHeight)
        *outHeight = info.height;
    if (outFlag)
        *outFlag = info.flags & 16;
    return err == 0;
}

void StyleBlock_readEdges(struct StyleBlock *block, int *outEdges, void *ctx, int baseProp) __asm__("FUN_08ad5f0c");
void StyleBlock_readEdges(struct StyleBlock *block, int *outEdges, void *ctx, int baseProp)
{
    struct StyleDecl *decl;
    int maxProp;

    outEdges[3] = 0;
    outEdges[2] = 0;
    outEdges[1] = 0;
    outEdges[0] = 0;
    if (!(block->mask & ((1u << (baseProp & 31)) | (1u << ((baseProp + 1) & 31)) | (1u << ((baseProp + 2) & 31)) | (1u << ((baseProp + 3) & 31)))))
        return;
    if (!block->decls)
        return;
    decl = block->decls;
    maxProp = baseProp + 3;
    for (;;) {
        int prop;
        if (!decl->sizeKind)
            break;
        prop = decl->prop;
        if (baseProp <= prop) {
            if (prop <= maxProp) {
                int val;
                if (decl->tag != -49) {
                    val = 0;
                } else if ((decl->unit & 7) == 4) {
                    val = styleEvalPercent(ctx, decl->value, 100000);
                } else {
                    val = decl->value;
                }
                outEdges[decl->prop - baseProp] = val;
            }
        }
        decl = (struct StyleDecl *)((char *)decl + g_styleDeclSizes[(unsigned char)decl->sizeKind]);
    }
}
