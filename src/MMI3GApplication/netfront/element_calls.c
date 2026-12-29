/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

char *poolAt(void *pool, int id) __asm__("FUN_08b04d18");

struct Rect {
    int m_0[4];
};

struct ElementPool {
    int m_0[4];
    short m_elementOffset;
};

struct Element {
    int m_0;
    void (*m_update)(struct ElementPool *pool, int id);
    int m_8[3];
    void *m_graphics;
};

static __inline__ struct Element *elementAt(struct ElementPool *pool, int id)
{
    return (struct Element *)(poolAt(pool, id) + pool->m_elementOffset);
}

void GraphicsBeginClip(void *graphics, struct Rect *rect) __asm__("FUN_08a3f920");
int elementGetVisibleRect(struct ElementPool *pool, int id, struct Rect *rect) __asm__("FUN_08b0de88");
void elementUpdate(struct ElementPool *pool, int id) __asm__("FUN_08b0cce8");

void elementUpdate(struct ElementPool *pool, int id)
{
    elementAt(pool, id)->m_update(pool, id);
}

void elementBeginClip(struct ElementPool *pool, int id) __asm__("FUN_08b0ded4");

void elementBeginClip(struct ElementPool *pool, int id)
{
    struct Rect rect;
    if (elementGetVisibleRect(pool, id, &rect))
        GraphicsBeginClip(elementAt(pool, id)->m_graphics, &rect);
}
