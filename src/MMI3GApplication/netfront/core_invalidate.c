/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Rect {
    int m_0[4];
};
struct Core;

struct CoreClass {
    int m_0[7];
    void (*m_invalidate)(struct Core *core, struct Rect *rect);
    int m_32;
    void (*m_scroll)(struct Core *core, int x, int width, int y);
};

struct Core {
    int m_0;
    struct CoreClass *m_class;
    int m_8[23];
    int m_width;
    int m_height;
    int m_108[14];
    int m_scrollWidth;
};

int RectSet(struct Rect *rect, int x, int y, int width, int height) __asm__("FUN_08aeeb24");
int coreTestFlag(struct Core *core) __asm__("FUN_08c4abd0");
int coreScrollX(struct Core *core) __asm__("FUN_08c4be38");
int coreScrollY(struct Core *core) __asm__("FUN_08c4be50");
void coreInvalidate(struct Core *core) __asm__("FUN_08c4b2e4");

void coreInvalidate(struct Core *core)
{
    struct Rect rect;
    RectSet(&rect, 0, 0, core->m_width, core->m_height);
    core->m_class->m_invalidate(core, &rect);
}

void coreScroll(struct Core *core) __asm__("FUN_08c4be88");

void coreScroll(struct Core *core)
{
    if (coreTestFlag(core))
        core->m_class->m_scroll(core, coreScrollX(core), core->m_scrollWidth, coreScrollY(core));
}
