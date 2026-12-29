/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class Page;

class CBrowserFront {
public:
    void *window() __asm__("FUN_083abf6a");
    void setLayout(int layout) __asm__("FUN_083ac01c");
    void setVisible(int visible) __asm__("FUN_083ac04c");
    int search(const char *text, int size, int options) __asm__("FUN_083ac24c");

private:
    int m_0;
    Page **m_4;
    void *m_window;
};

void Page_setScrollMode(Page **page, int mode) __asm__("FUN_08a02134");
int Page_loadText(Page **page, const char *text, int size, int mode) __asm__("FUN_08a02984");
void Page_setActive(Page **page, int isActive) __asm__("FUN_08a02a34");

void *CBrowserFront::window()
{
    return m_window;
}

void CBrowserFront::setLayout(int layout)
{
    Page_setScrollMode(m_4, layout);
}

void CBrowserFront::setVisible(int visible)
{
    Page_setActive(m_4, visible);
}

int CBrowserFront::search(const char *text, int size, int options)
{
    return Page_loadText(m_4, text, size, options);
}
