/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "browser.h"

struct PageEvent {
    int m_kind;
    int m_id;
    struct Page **m_page;
    int m_flags;
    int m_unused;
};

typedef void (*PageHandler)(struct Browser **browser, void *owner, struct PageEvent *event);

struct EngineSettings {
    int m_words[65];
    unsigned int m_charset;
    int m_words2[109];
};

struct EngineOptions {
    int m_unused[5];
    int m_depth;
    int m_unused2[174];
    int m_hasDepth;
    int m_unused3[169];
};

extern int d_0978ff38[];
extern int d_0978ff78;

PageHandler Browser_pageHandler(struct Browser **browser) __asm__("FUN_089ffe8c");
void *Browser_pageOwner(struct Browser **browser) __asm__("FUN_089ffec4");
int Page_id(struct Page **page) __asm__("FUN_08a02308");
int Page_canMove(struct Page **page, int distance) __asm__("FUN_08a01fa4");
void Browser_postScroll(struct Browser **browser) __asm__("FUN_08a015a8");
int NodeList_count(struct NodeList *list) __asm__("FUN_08a0d50c");
void NodeList_remove(struct NodeList *list, int node) __asm__("FUN_08a0d418");
void Engine_setBars(struct Engine *engine, int page, int mode) __asm__("FUN_08b3f6c8");
void Engine_setOffset(struct Engine *engine, int page, int x, int y) __asm__("FUN_08a44fbc");
int Surface_findView(int surface, struct View *view) __asm__("FUN_08bad848");
int Surface_raiseView(int surface, int index) __asm__("FUN_08bad8c0");
void Surface_flush(int surface) __asm__("FUN_08bbbb94");
int Surface_removeView(int surface, struct View *view) __asm__("FUN_08bad97c");
int Shell_closePage(struct Shell *shell, int id) __asm__("FUN_089f9a28");
int Shell_removeView(struct Shell *shell, int peer) __asm__("FUN_089fa272");
int View_peer(struct View *view) __asm__("FUN_08bb1284");
struct TextRef *Engine_pageTitle(struct Engine *engine, int page) __asm__("FUN_08a431e0");
void *Engine_pageUrl(struct Engine *engine, int page) __asm__("FUN_08a431b4");
int Handle_release(void *handle, int mode) __asm__("FUN_08aee820");
int Engine_pageProgress(struct Engine *engine, int page) __asm__("FUN_08a4285c");
void Browser_getSettings(struct Browser **browser, struct EngineSettings *settings, void *values)
    __asm__("FUN_08a01690");
int Shell_loadText(struct Shell *shell, int page, const char *text, int size, int charset, int mode)
    __asm__("FUN_089fa4d4");
void Shell_setPageActive(struct Shell *shell, int page, int isActive) __asm__("FUN_089ff404");
void EngineOptions_init(struct EngineOptions *options, int mode) __asm__("FUN_08a562b8");
void EngineOptions_clear(struct EngineOptions *options) __asm__("FUN_08a562f4");
void Engine_setOptions(struct Engine *engine, struct EngineOptions *options, int isFinal) __asm__("FUN_08a53930");
int Frame_relayout(struct Frame *frame, struct Element *root, int a, int b, int c, int d) __asm__("FUN_08a58fd0");

static inline int Bars_mode(unsigned int bars)
{
    switch (bars) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    default:
        return 0;
    }
}

void Page_reportState(struct Page **page) __asm__("FUN_08a02368");
void Page_reportState(struct Page **page)
{
    struct Page *locked = Page_lock(page);
    int zoom = locked->m_zoom;
    struct Browser **browser = locked->m_browser;
    int isScaled = zoom != 100;
    int isLoading = locked->m_isLoading;
    int canGoBack;
    int canGoForward;
    int flags;
    PageHandler handler;

    Page_unlock(page);
    canGoBack = Page_canMove(page, -1);
    canGoForward = Page_canMove(page, 1);
    flags = 0;
    if (canGoForward)
        flags = 1;
    if (canGoBack)
        flags |= 2;
    if (isLoading)
        flags |= 4;
    if (isScaled)
        flags |= 8;
    handler = Browser_pageHandler(browser);
    if (handler) {
        struct PageEvent event;

        event.m_kind = 5;
        event.m_page = page;
        event.m_id = Page_id(page);
        event.m_flags = flags;
        handler(browser, Browser_pageOwner(browser), &event);
    }
}

void Page_activate(struct Page **page) __asm__("FUN_08a024a0");
void Page_activate(struct Page **page)
{
    if (page) {
        struct Page *locked = Page_lock(page);
        struct Browser **browser = locked->m_browser;
        struct Browser *owner = Browser_lock(browser);
        PageHandler handler;
        int index;

        owner->m_page = page;
        Browser_unlock(browser);
        index = Surface_findView(owner->m_surface, locked->m_view);
        Surface_raiseView(owner->m_surface, index);
        Page_unlock(page);
        Browser_postScroll(browser);
        handler = Browser_pageHandler(browser);
        if (handler) {
            struct PageEvent event;

            nfMemset(&event, 0, sizeof(event));
            event.m_kind = 2;
            event.m_page = page;
            event.m_id = Page_id(page);
            handler(browser, Browser_pageOwner(browser), &event);
            event.m_kind = 3;
            handler(browser, Browser_pageOwner(browser), &event);
        }
        Page_reportState(page);
    }
}

void Page_destroy(struct Page **page) __asm__("FUN_08a02590");
void Page_destroy(struct Page **page)
{
    PageHandler handler = 0;
    struct Page **next = 0;
    struct Page *locked = Page_lock(page);
    struct Browser **browser = locked->m_browser;
    struct Browser *owner;

    Page_unlock(page);
    owner = Browser_lock(browser);
    if (NodeList_count(&owner->m_pages) > 1 || owner->m_isClosing == 1) {
        int node;
        int peer;

        locked = Page_lock(page);
        handler = Browser_pageHandler(browser);
        if (handler) {
            struct PageEvent event;

            event.m_kind = 1;
            event.m_page = page;
            event.m_id = Page_id(page);
            handler(browser, Browser_pageOwner(browser), &event);
        }
        NodeList_remove(&owner->m_pages, locked->m_node);
        Surface_flush(owner->m_surface);
        Shell_closePage(owner->m_shell, locked->m_id);
        peer = View_peer(locked->m_view);
        Shell_removeView(owner->m_shell, peer);
        Surface_removeView(owner->m_surface, locked->m_view);
        node = NodeList_first(&owner->m_pages);
        if (node)
            NodeList_get(&owner->m_pages, node, &next);
        if (next)
            Page_activate(next);
        else
            owner->m_page = next;
        Page_unlock(page);
        nfFreeHandle(page);
    }
    Browser_unlock(browser);
}

void Page_title(struct Page **page, char *buffer, int *size) __asm__("FUN_08a0272c");
void Page_title(struct Page **page, char *buffer, int *size)
{
    if (size) {
        struct Page *locked = Page_lock(page);
        struct Browser *browser = Browser_lock(locked->m_browser);
        struct TextRef *title = Engine_pageTitle(browser->m_shell->m_engine, locked->m_id);

        if (title) {
            char *text = TextRef_lock(title);
            int length = nfStrlen(text);

            if (buffer && *size >= length + 1)
                nfMemcpy(buffer, text, length + 1);
            *size = length + 1;
            TextRef_unlock(title);
            TextRef_release(title);
        }
        Browser_unlock(locked->m_browser);
        Page_unlock(page);
    }
}

void Page_url(struct Page **page, char *buffer, int *size) __asm__("FUN_08a02808");
void Page_url(struct Page **page, char *buffer, int *size)
{
    if (size) {
        struct Page *locked = Page_lock(page);
        struct Browser *browser = Browser_lock(locked->m_browser);
        void *url = Engine_pageUrl(browser->m_shell->m_engine, locked->m_id);

        if (url) {
            char *text = Handle_lock(url) + 16;
            int length = nfStrlen(text);

            if (buffer && *size >= length + 1)
                nfMemcpy(buffer, text, length + 1);
            *size = length + 1;
            Handle_unlock(url);
            Handle_release(url, -1);
        }
        Browser_unlock(locked->m_browser);
        Page_unlock(page);
    }
}

void Page_progress(struct Page **page, int *zoom, int *progress) __asm__("FUN_08a028e0");
void Page_progress(struct Page **page, int *zoom, int *progress)
{
    struct Page *locked = Page_lock(page);
    struct Browser *browser = Browser_lock(locked->m_browser);

    if (zoom)
        *zoom = locked->m_zoom;
    if (progress)
        *progress = Engine_pageProgress(browser->m_shell->m_engine, locked->m_id);
    Browser_unlock(locked->m_browser);
    Page_unlock(page);
}

int Page_loadText(struct Page **page, const char *text, int size, int mode) __asm__("FUN_08a02984");
int Page_loadText(struct Page **page, const char *text, int size, int mode)
{
    struct Page *locked = Page_lock(page);
    struct Browser *browser = Browser_lock(locked->m_browser);
    struct EngineSettings settings;
    int charset;
    int result;

    Browser_getSettings(locked->m_browser, &settings, 0);
    charset = *(settings.m_charset > 15 ? &d_0978ff78 : &d_0978ff38[settings.m_charset]);
    result = Shell_loadText(browser->m_shell, locked->m_id, text, size, charset, mode);
    Browser_unlock(locked->m_browser);
    Page_unlock(page);
    return result;
}

void Page_setActive(struct Page **page, int isActive) __asm__("FUN_08a02a34");
void Page_setActive(struct Page **page, int isActive)
{
    struct Page *locked = Page_lock(page);
    struct Browser *browser = Browser_lock(locked->m_browser);

    Shell_setPageActive(browser->m_shell, locked->m_id, isActive);
    if (isActive) {
        struct EngineOptions options;

        EngineOptions_init(&options, 0);
        options.m_depth = 0;
        options.m_hasDepth = 1;
        Engine_setOptions(browser->m_shell->m_engine, &options, 1);
        EngineOptions_clear(&options);
        Frame_relayout((struct Frame *)locked->m_id, ((struct Frame *)locked->m_id)->m_root, 0, 0, 0, 0);
    }
    Browser_unlock(locked->m_browser);
    Page_unlock(page);
}

char *nfFindText(char *text, const char *pattern) __asm__("FUN_08a02db4");
char *nfFindText(char *text, const char *pattern)
{
    if (!*pattern)
        return text;
    for (; *text; text++) {
        const unsigned char *a = (const unsigned char *)text;
        const unsigned char *b = (const unsigned char *)pattern;

        while (*a && *b && *a == *b) {
            a++;
            b++;
        }
        if (!*b)
            return text;
    }
    return 0;
}
