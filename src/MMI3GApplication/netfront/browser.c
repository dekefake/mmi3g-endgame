/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: memcpy=0x08049910 */
#include "browser.h"

int Shell_enter(struct Shell *shell) __asm__("FUN_089f9694");
int Shell_leave(struct Shell *shell) __asm__("FUN_089f96d4");
void Shell_applySettings(struct Shell *shell, int page, void *settings, int isFinal) __asm__("FUN_089f9030");
void Config_apply(void *config, struct Browser **browser, struct BrowserSettings *settings) __asm__("FUN_08a0da9c");
struct Page **View_fromWindow(void *window) __asm__("FUN_08bc030c");
struct Page **View_owner(struct Page **page) __asm__("FUN_08bc0e98");
struct Browser **Scroller_browser(struct Scroller *scroller) __asm__("FUN_08bb9fe2");
void Scroller_position(struct Scroller *scroller, int *rect) __asm__("FUN_08bb9cb8");

struct EngineSettings {
    int m_words[175];
};

struct ConfigValues {
    int m_words[35];
};

struct Config {
    int m_unused;
    struct ConfigValues m_values;
};

void Browser_answerDialog(struct Browser **browser, struct ShellDialog *dialog, struct DialogReply *reply)
    __asm__("FUN_08a0060c");
void Browser_answerDialog(struct Browser **browser, struct ShellDialog *dialog, struct DialogReply *reply)
{
    struct Browser *locked = Browser_lock(browser);

    Engine_answerDialog(locked->m_shell->m_engine, dialog, reply);
    Shell_leave(locked->m_shell);
    Browser_unlock(browser);
}

void Page_onScroll(struct Page **page, int a, int b, int c, int d) __asm__("FUN_08a00678");
void Page_onScroll(struct Page **page, int a, int b, int c, int d)
{
    struct Page *locked = Page_lock(page);
    struct Browser *browser = Browser_lock(locked->m_browser);
    void (*handler)(struct Page **, void *, int, int, int, int);
    void *owner;

    handler = browser->m_scrolled;
    owner = browser->m_scrollOwner;
    if (handler)
        handler(page, owner, a, b, c, d);
    Browser_unlock(locked->m_browser);
    Page_unlock(page);
}

void Page_onFocus(void *from, int a, int b, void *to) __asm__("FUN_08a006ec");
void Page_onFocus(void *from, int a, int b, void *to)
{
    struct Page **page = 0;
    struct Page **next = 0;

    if (from)
        page = View_owner(View_fromWindow(from));
    if (to)
        next = View_owner(View_fromWindow(to));
    if (page) {
        struct Page *locked = Page_lock(page);
        struct Browser *browser = Browser_lock(locked->m_browser);

        if (browser->m_focusMoved)
            browser->m_focusMoved(browser->m_focusOwner, page, next);
        Browser_unlock(locked->m_browser);
        Page_unlock(page);
    }
}

int Browser_onKey(int key, struct Browser **browser) __asm__("FUN_08a00790");
int Browser_onKey(int key, struct Browser **browser)
{
    int result = 0;

    if (browser) {
        struct Browser *locked = Browser_lock(browser);
        int (*handler)(struct Browser **, void *, int) = locked->m_onKey;
        void *owner = locked->m_keyOwner;

        Shell_enter(locked->m_shell);
        if (!handler || !(result = handler(browser, owner, key)))
            Shell_leave(locked->m_shell);
        Browser_unlock(browser);
    }
    return result;
}

struct SelectEvent {
    int m_kind;
    struct Window ****m_element;
    int m_x;
    int m_y;
    int m_width;
    int m_mode;
};

void *Element_popup(struct Window ****element) __asm__("FUN_08bae72c");
void Element_setPopup(struct Window ****element, void *popup) __asm__("FUN_08bae6ec");
void *Popup_create(struct Window ****element) __asm__("FUN_08bad184");
void Popup_destroy(void *popup) __asm__("FUN_08bad210");
int Popup_show(void *popup, struct Window ****element, int x, int y, int height, int width, int mode, int last)
    __asm__("FUN_08bad2b8");

int Element_openPopup(struct Window ****element, int x, int y, int height, int width, int mode, int last)
    __asm__("FUN_08a00828");
int Element_openPopup(struct Window ****element, int x, int y, int height, int width, int mode, int last)
{
    struct Browser **browser = Scroller_browser((***element)->m_scroller);
    struct Browser *locked = Browser_lock(browser);
    void (*handler)(struct Browser **, void *, void *) = locked->m_selectChanged;
    void *owner = locked->m_selectOwner;
    void *popup;

    locked->m_selectDepth++;
    Browser_unlock(browser);
    if (mode)
        return 1;
    popup = Element_popup(element);
    if (!popup) {
        popup = Popup_create(element);
        if (!popup)
            return 0;
        Element_setPopup(element, popup);
    }
    if (handler) {
        struct SelectEvent event;

        event.m_kind = 0;
        event.m_x = x;
        event.m_y = y;
        event.m_width = width;
        event.m_element = element;
        event.m_mode = mode;

        handler(browser, owner, &event);
    }
    return Popup_show(popup, element, x, y, height, width, mode, last);
}

void Element_closePopup(struct Window ****element) __asm__("FUN_08a00924");
void Element_closePopup(struct Window ****element)
{
    struct Browser **browser = Scroller_browser((***element)->m_scroller);
    struct Browser *locked = Browser_lock(browser);
    void (*handler)(struct Browser **, void *, void *);
    void *owner;
    void *popup;

    locked->m_selectDepth = 0;
    handler = locked->m_selectChanged;
    owner = locked->m_selectOwner;
    Browser_unlock(browser);
    popup = Element_popup(element);
    if (popup) {
        Popup_destroy(popup);
        Element_setPopup(element, 0);
    }
    if (handler) {
        struct SelectEvent event;

        event.m_kind = 1;
        event.m_element = element;
        handler(browser, owner, &event);
    }
}

int Settings_save(struct Browser **browser, struct EngineSettings *settings, struct ConfigValues *values, int id)
    __asm__("FUN_08a07920");
void Page_destroy(struct Page **page) __asm__("FUN_08a02590");
int Browser_closeConfig(struct Browser **browser) __asm__("FUN_08a0d9e4");
void Downloads_destroy(void *downloads) __asm__("FUN_089ffa34");
void Plugins_destroy(void *plugins) __asm__("FUN_08a0d5ac");
void Engine_closeCache(struct Engine *engine) __asm__("FUN_08b9ff7c");
void Screen_close(int screen) __asm__("FUN_08f8dd82");
void Browser_closeShell(struct Browser **browser) __asm__("FUN_08bc1260");
void Browser_closeWindow(struct Browser **browser) __asm__("FUN_08bc08d0");

void Browser_destroy(struct Browser **browser, int screen) __asm__("FUN_08a00a30");
void Browser_destroy(struct Browser **browser, int screen)
{
    struct ConfigValues *values = 0;
    void (*release)(void *) = 0;
    struct Page **page = 0;
    int isOwned;
    void *memory = 0;
    struct Browser *locked = Browser_lock(browser);

    locked->m_isClosing = 1;
    isOwned = locked->m_isMemoryOwned;
    if (isOwned) {
        release = locked->m_free;
        memory = locked->m_memory;
    }
    if (locked->m_config)
        values = &((struct Config *)Handle_lock(locked->m_config))->m_values;
    Settings_save(browser, (struct EngineSettings *)((char *)locked->m_shell->m_engine + 0x129ec), values,
                  locked->m_id);
    Handle_unlock(locked->m_config);
    while (!NodeList_isEmpty(&locked->m_pages)) {
        int node = NodeList_first(&locked->m_pages);

        if (node) {
            NodeList_get(&locked->m_pages, node, &page);
            Page_destroy(page);
        }
    }
    NodeList_clear(&locked->m_pages);
    Browser_closeConfig(browser);
    Downloads_destroy(locked->m_downloads);
    Plugins_destroy(locked->m_plugins);
    if (locked->m_hasCache)
        Engine_closeCache(locked->m_shell->m_engine);
    Screen_close(screen);
    Browser_closeShell(browser);
    Browser_closeWindow(browser);
    Browser_unlock(browser);
    nfFreeHandle(browser);
    if (memory && release && isOwned)
        release(memory);
}

struct DrawFrame {
    int m_unused[271];
    int m_unused2[5];
    struct Browser **m_browser;
};

struct DrawContext {
    int m_unused[6];
    struct DrawFrame *m_frame;
};

void Browser_onDraw(struct DrawContext *context, int region) __asm__("FUN_08a00bb0");
void Browser_onDraw(struct DrawContext *context, int region)
{
    struct DrawFrame *frame = context->m_frame;
    struct Browser *browser = Browser_lock(frame->m_browser);
    void (*handler)(void *, int);
    void *owner;

    handler = browser->m_drawn;
    owner = browser->m_drawOwner;
    if (handler)
        handler(owner, region);
    Browser_unlock(frame->m_browser);
}

void BrowserSettings_clear(struct BrowserSettings *settings)
{
    if (settings->m_text34)
        TextRef_release(settings->m_text34);
    if (settings->m_text38)
        TextRef_release(settings->m_text38);
    if (settings->m_text3c)
        TextRef_release(settings->m_text3c);
    if (settings->m_text40)
        TextRef_release(settings->m_text40);
    if (settings->m_text48)
        TextRef_release(settings->m_text48);
    if (settings->m_text78)
        TextRef_release(settings->m_text78);
    if (settings->m_text7c)
        TextRef_release(settings->m_text7c);
    if (settings->m_text80)
        TextRef_release(settings->m_text80);
    if (settings->m_text84)
        TextRef_release(settings->m_text84);
    if (settings->m_text88)
        TextRef_release(settings->m_text88);
}

void Browser_applySettings(struct Browser **browser, void *engineSettings, struct BrowserSettings *settings)
{
    int id = 0;
    struct Browser *locked = Browser_lock(browser);

    if (locked->m_page) {
        id = Page_lock(locked->m_page)->m_id;
        Page_unlock(locked->m_page);
    }
    if (engineSettings)
        Shell_applySettings(locked->m_shell, id, engineSettings, 1);
    if (settings)
        Config_apply(locked->m_config, browser, settings);
    Browser_unlock(browser);
}

void Browser_postScroll(struct Browser **browser) __asm__("FUN_08a015a8");
void Browser_postScroll(struct Browser **browser)
{
    struct Browser *locked = Browser_lock(browser);
    struct Window *window = &locked->m_window;
    int rect[4];

    Scroller_position(window->m_scroller, rect);
    Browser_postKey(browser, 10, rect[0], rect[1], rect[2], rect[3], 0, 0);
    Browser_unlock(browser);
}

void Browser_setPair(struct Browser **browser, int first, int second) __asm__("FUN_08a01614");
void Browser_setPair(struct Browser **browser, int first, int second)
{
    struct BrowserSettings settings;

    Browser_lock(browser);
    BrowserSettings_init(&settings, 0);
    settings.m_hasFirst = 1;
    settings.m_hasSecond = 1;
    settings.m_first = first;
    settings.m_second = second;
    Browser_applySettings(browser, 0, &settings);
    BrowserSettings_clear(&settings);
    Browser_unlock(browser);
}

void Browser_getSettings(struct Browser **browser, struct EngineSettings *settings, struct ConfigValues *values)
    __asm__("FUN_08a01690");
void Browser_getSettings(struct Browser **browser, struct EngineSettings *settings, struct ConfigValues *values)
{
    struct Browser *locked = Browser_lock(browser);

    if (settings)
        *settings = *(struct EngineSettings *)((char *)locked->m_shell->m_engine + 0x129ec);
    if (values) {
        *values = ((struct Config *)Handle_lock(locked->m_config))->m_values;
        Handle_unlock(locked->m_config);
    }
    Browser_unlock(browser);
}

void Browser_postPointer(struct Browser **browser, int event, int x, int y, int a, int b) __asm__("FUN_08a0171c");
void Browser_postPointer(struct Browser **browser, int event, int x, int y, int a, int b)
{
    Browser_lock(browser);
    Browser_postKey(browser, event, x, y, b, 0, a, 0);
    Browser_unlock(browser);
}

void Browser_postKeyDown(struct Browser **browser, int key, int modifiers) __asm__("FUN_08a01784");
void Browser_postKeyDown(struct Browser **browser, int key, int modifiers)
{
    Browser_lock(browser);
    Browser_postKey(browser, 1, 0, 0, key, modifiers, 0, 0);
    Browser_unlock(browser);
}

void Browser_postKeyUp(struct Browser **browser, int key, int modifiers) __asm__("FUN_08a017d8");
void Browser_postKeyUp(struct Browser **browser, int key, int modifiers)
{
    Browser_lock(browser);
    Browser_postKey(browser, 2, 0, 0, key, modifiers, 0, 0);
    Browser_unlock(browser);
}

struct Downloads {
    int m_unused[13];
    void *m_callback;
    void *m_owner;
};

void Browser_setDownloadCallback(struct Browser **browser, void *callback, void *owner) __asm__("FUN_08a01a1c");
void Browser_setDownloadCallback(struct Browser **browser, void *callback, void *owner)
{
    struct Browser *locked = Browser_lock(browser);

    if (locked->m_downloads) {
        struct Downloads *downloads = (struct Downloads *)Handle_lock(locked->m_downloads);

        downloads->m_callback = callback;
        downloads->m_owner = owner;
        Handle_unlock(locked->m_downloads);
    }
    Browser_unlock(browser);
}

int History_length(void *history) __asm__("FUN_08bbf1a0");

int Browser_historyLength(struct Browser **browser) __asm__("FUN_08a01c4c");
int Browser_historyLength(struct Browser **browser)
{
    int length = -1;
    struct Browser *locked = Browser_lock(browser);

    if (locked->m_history)
        length = History_length(locked->m_history);
    Browser_unlock(browser);
    return length;
}

struct PageState {
    int m_unused[61];
    struct Shell *m_target;
};

struct ChoiceEvent {
    int m_type;
    void *m_target;
    int m_unused[10];
    int m_value;
    int m_unused2[6];
};

struct PageState *Page_state(struct Page **page) __asm__("FUN_08a02950");
int Popup_option(void *popup, int index) __asm__("FUN_08bad354");
int Popup_optionInfo(void *popup, int option, int *a, int *b, int *c, int *d) __asm__("FUN_08bad370");
void Queue_post(void *queue, void *event) __asm__("FUN_08b024cc");

void Browser_chooseOption(struct Browser **browser, struct Window ****element, int index) __asm__("FUN_08a01c98");
void Browser_chooseOption(struct Browser **browser, struct Window ****element, int index)
{
    struct Browser *locked = Browser_lock(browser);
    struct Page **page = locked->m_page;
    int depth = locked->m_selectDepth;

    Browser_unlock(browser);
    if (!depth || index < 0 || index >= depth)
        return;
    {
        struct PageState *state = Page_state(page);
        void *popup = Element_popup(element);
        struct ChoiceEvent event;
        int option;
        int c;
        int d;
        int a;
        int b;

        option = Popup_option(popup, index);
        Popup_optionInfo(popup, option, &a, &b, &c, &d);
        event.m_type = 0x1022;
        event.m_target = state->m_target;
        event.m_value = d;
        Queue_post((char *)state->m_target + 0x14c0, &event);
    }
}

struct Rect {
    int m_x;
    int m_y;
    int m_width;
    int m_height;
};

int Rect_set(struct Rect *rect, int x, int y, int width, int height) __asm__("FUN_08aeeb24");
struct View *View_child(struct View *view) __asm__("FUN_08bb11f4");
void View_setRect(struct View *view, struct Rect *rect) __asm__("FUN_08bbb1a4");

void Page_setRect(struct Page **page, int x, int y, int width, int height) __asm__("FUN_08a01d78");
void Page_setRect(struct Page **page, int x, int y, int width, int height)
{
    struct Page *locked = Page_lock(page);
    struct Rect rect;
    struct View *child;

    Browser_lock(locked->m_browser);
    Rect_set(&rect, x, y, width, height);
    child = View_child(locked->m_view);
    if (child) {
        struct Rect inner;

        View_setRect(locked->m_view, &rect);
        inner.m_x = 0;
        inner.m_y = 0;
        inner.m_width = width;
        inner.m_height = height;
        View_setRect(child, &inner);
    }
    Browser_unlock(locked->m_browser);
    Page_unlock(page);
}

struct Page **Browser_findPage(struct Browser **browser, int id)
{
    struct Page **page = 0;
    struct Page **found = 0;
    struct Browser *locked = Browser_lock(browser);
    int node = NodeList_first(&locked->m_pages);

    while (node) {
        NodeList_get(&locked->m_pages, node, &page);
        if (Page_lock(page)->m_id == id)
            found = page;
        Page_unlock(page);
        if (found)
            break;
        node = NodeList_next(&locked->m_pages, node);
    }
    Browser_unlock(browser);
    return found;
}

void View_showBar(struct View *view, int bar, int isShown) __asm__("FUN_08bb1978");
void Engine_setScroll(struct Engine *engine, int page, int mode) __asm__("FUN_08a45098");
void Engine_setOffset(struct Engine *engine, int page, int x, int y) __asm__("FUN_08a44fbc");

void Page_setScrollMode(struct Page **page, unsigned int mode) __asm__("FUN_08a02134");
void Page_setScrollMode(struct Page **page, unsigned int mode)
{
    struct Page *locked = Page_lock(page);
    struct Browser *browser = Browser_lock(locked->m_browser);
    struct BrowserSettings settings;

    switch (mode) {
    case 0:
        View_showBar(locked->m_view, 0, 0);
        View_showBar(locked->m_view, 1, 0);
        break;
    case 1:
        View_showBar(locked->m_view, 1, 0);
        Engine_setScroll(browser->m_shell->m_engine, locked->m_id, 1);
        Engine_setOffset(browser->m_shell->m_engine, locked->m_id, 0, 0);
        break;
    case 2:
        View_showBar(locked->m_view, 0, 0);
        break;
    }
    BrowserSettings_init(&settings, 0);
    settings.m_mode = mode;
    settings.m_hasMode = 1;
    Browser_applySettings(locked->m_browser, 0, &settings);
    BrowserSettings_clear(&settings);
    Browser_unlock(locked->m_browser);
    Page_unlock(page);
}
