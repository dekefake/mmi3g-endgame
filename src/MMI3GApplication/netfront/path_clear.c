/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Path {
    int m_0[10];
    void (*m_clear)(struct Path **path);
};

void pathClear(struct Path **path) __asm__("FUN_08c008ca");

void pathClear(struct Path **path)
{
    if (*path)
        (*path)->m_clear(path);
}
