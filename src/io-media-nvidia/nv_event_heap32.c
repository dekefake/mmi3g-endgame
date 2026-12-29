/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
struct ev32 {
    unsigned long long key;
    int d[6];
};

struct it32 {
    struct ev32 *p;
};

void push_heap32(struct it32 first, int hole, int top, struct ev32 v, int c) __asm__("FUN_080b4da0");

static inline int less32(const struct ev32 *a, const struct ev32 *b)
{
    return a->key > b->key;
}

void push_heap32(struct it32 first, int hole, int top, struct ev32 v, int c)
{
    int parent = (hole - 1) / 2;

    while (hole > top && less32(&first.p[parent], &v)) {
        first.p[hole] = first.p[parent];
        hole = parent;
        parent = (hole - 1) / 2;
    }
    first.p[hole] = v;
}
