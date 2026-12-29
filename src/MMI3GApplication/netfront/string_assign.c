/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct StringPool {
    int m_0[4];
    short m_headerSize;
};

struct StringItem {
    int m_0;
    int m_references;
};

char *poolAt(struct StringPool *pool, int item) __asm__("FUN_08b04d18");
void stringClear(int *string, struct StringPool *pool) __asm__("FUN_08b91114");

int stringAssign(int *string, int *source, struct StringPool *pool) __asm__("FUN_08b91290");

static inline int stringShare(int *string, struct StringPool *pool)
{
    if (!*string)
        return 0;
    ((struct StringItem *)(poolAt(pool, *string) + pool->m_headerSize))->m_references++;
    return *string;
}

int stringAssign(int *string, int *source, struct StringPool *pool)
{
    int shared = stringShare(source, pool);

    stringClear(string, pool);
    *string = shared;
    return 1;
}
