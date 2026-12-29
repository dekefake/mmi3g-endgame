/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

#define PAGE_SHIFT 12
#define PAGE_OF(block) ((struct HeapPage *)(((block) - heapStart >> PAGE_SHIFT) * sizeof(struct HeapPage) + (int)heapPages))

struct HeapPage {
    short m_state;
    int m_locks;
    void **m_handle;
};

extern char *heapStart __asm__("d_09d093d8");
extern struct HeapPage *heapPages __asm__("d_09d093e0");

void heapTrackBlock(char *block, int change) __asm__("FUN_08b03bf8");
void heapBindHandle(char *block, void **handle) __asm__("FUN_08b03c34");

void heapTrackBlock(char *block, int change)
{
    struct HeapPage *page = PAGE_OF(block);

    if (!page->m_state)
        page->m_locks += change;
}

void heapBindHandle(char *block, void **handle)
{
    struct HeapPage *page = PAGE_OF(block);

    if (!page->m_state)
        page->m_handle = handle;
}
