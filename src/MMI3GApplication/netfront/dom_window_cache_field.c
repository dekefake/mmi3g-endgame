/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct DomWindow {
    int m_0[32];
    void *m_cache;
};

int cacheGetField5(void *cache) __asm__("FUN_08a70cfa");
int domWindowOf(int dom, int id, struct DomWindow **window) __asm__("FUN_08a968e8");
int domWindowCacheField(int dom, int id) __asm__("FUN_08a99fb0");

int domWindowCacheField(int dom, int id)
{
    struct DomWindow *window;
    if (domWindowOf(dom, id, &window) && window->m_cache)
        return cacheGetField5(window->m_cache);
    return 0;
}
