/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Rect {
    int m_0[4];
};

void DisplayLinkFlush(void *link, int *width, int *height) __asm__("FUN_08a33178");
void displayDrawRect(void *link, struct Rect *rect, int mode) __asm__("FUN_08a331bc");
int RectSet(struct Rect *rect, int x, int y, int width, int height) __asm__("FUN_08aeeb24");
void displayDrawAll(void *link, int mode) __asm__("FUN_08a33204");

void displayDrawAll(void *link, int mode)
{
    struct Rect rect;
    int width;
    int height;
    DisplayLinkFlush(link, &width, &height);
    RectSet(&rect, 0, 0, width, height);
    displayDrawRect(link, &rect, mode);
}

struct ChildList {
    int m_0[7];
    int m_first;
};

struct WindowData {
    int m_0[18];
    struct ChildList m_children;
};

struct WindowClass {
    int m_kind;
};

struct Window {
    int m_0;
    struct WindowClass *m_class;
};

void rectFromClient(void *window, struct Rect *client, struct Rect *rect) __asm__("FUN_08a34cdc");
struct WindowData *WindowLock(void *window) __asm__("FUN_08a36d3c");
void WindowUnlock(void *window) __asm__("FUN_08a36d54");
void windowGetClientRect(struct Window **window, struct Rect *rect) __asm__("FUN_08a36d7c");
void windowSetStyle32(struct Window **window, int isSet) __asm__("FUN_08a373d2");
struct Window **listEntryValue(struct ChildList *list, int link) __asm__("FUN_08a6b840");
int nextLink(struct ChildList *list, int link) __asm__("FUN_08a6bd54");
int RectIntersect(struct Rect *first, struct Rect *second, struct Rect *result) __asm__("FUN_08aeec80");
void windowInvalidateChildren(void *window, struct Rect *area) __asm__("FUN_08a3679c");

void windowInvalidateChildren(void *window, struct Rect *area)
{
    struct ChildList *children = &WindowLock(window)->m_children;
    int link;
    WindowUnlock(window);
    for (link = children->m_first; link; link = nextLink(children, link)) {
        struct Rect rect;
        struct Window **child = listEntryValue(children, link);
        windowGetClientRect(child, &rect);
        if ((*child)->m_class->m_kind == 4)
            rectFromClient(window, &rect, &rect);
        if (RectIntersect(area, &rect, 0))
            windowSetStyle32(child, 1);
    }
}
