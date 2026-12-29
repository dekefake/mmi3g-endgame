/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct PageInfo {
    int m_id;
    int m_document;
};

struct Page {
    int m_id;
    int m_4[9];
    int m_document;
};

struct Shell {
    int m_0[201];
    void (*m_attachPage)(struct Shell *shell, struct PageInfo *info);
};

int nfFill(void *memory, int value, int size) __asm__("FUN_08a68268");
void shellAttachPage(struct Shell *shell, struct Page *page) __asm__("FUN_089fb9d4");

void shellAttachPage(struct Shell *shell, struct Page *page)
{
    struct PageInfo info;
    nfFill(&info, 0, sizeof info);
    info.m_document = page->m_document;
    info.m_id = page->m_id;
    shell->m_attachPage(shell, &info);
}
