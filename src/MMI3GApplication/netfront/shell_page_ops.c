/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Tab;
struct TabView;
struct Shell;
struct Options;
struct Window;

struct Tab {
    char m_pad0[160];
    struct TabView *m_view;
};

struct ShellWindow {
    char m_pad0[108];
    struct Shell *m_shell;
};

struct PageFrame {
    void *m_frame;
    char m_pad4[4];
    void *m_window;
};

struct TabEvent {
    char m_pad0[4];
    int m_id;
    void *m_page;
};

struct TabData {
    struct Tab *m_tab;
};

struct TextSlot {
    void *m_text;
};

struct OptionsOwner {
    char m_pad0[50920];
    struct Options *m_options;
};

struct Options {
    char m_pad0[76];
    int m_flags;
};

struct WidgetData {
    char m_pad0[8];
    int m_kind;
};

int pageGetId(void *page) __asm__("FUN_08a02308");
void *pageGetHandler(void *browser) __asm__("FUN_089ffe8c");
void *pageGetOwner(void *browser) __asm__("FUN_089ffec4");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
int handleUnlock(void *handle) __asm__("FUN_08b03ea8");
void *uiGetText(void *ui) __asm__("FUN_08a38654");
int textLength(void *text) __asm__("FUN_08b8f848");
char *textLock(void *text) __asm__("FUN_08b03f08");
char *nfStrcpy(char *target, const char *text) __asm__("FUN_08a69328");
void textUnlock(void *text) __asm__("FUN_08b03f30");
int shellOpenPage(struct Shell *shell, const char *text, void *frame, int method, int flags, int type, int body, int size, int state) __asm__("FUN_089f9834");
int shellGoHistory(struct Shell *shell, void *frame, int offset) __asm__("FUN_089fa920");
int shellReloadPage(struct Shell *shell, void *frame, int mode, int type, int body, int size) __asm__("FUN_089fa2b0");
int viewSendKey(struct TabView *view, int key, int state) __asm__("FUN_08a50f58");
int shellEnter(struct Shell *shell) __asm__("FUN_089f9694");
int shellLeave(struct Shell *shell) __asm__("FUN_089f96d4");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
void *duplicateBytes(const char *text, int size, int mode) __asm__("FUN_08b8f658");
void *windowLock(struct Window *window) __asm__("FUN_08a36d3c");

void pageNotify(void *browser, void *page, struct TabEvent *event) __asm__("FUN_089ffefc");
void pageTouch(void *page) __asm__("FUN_08a00a08");
void pageReadText(void *page, void *ui, char *text, int *length) __asm__("FUN_08a01ab8");
int pageOpen(void *page, const char *text) __asm__("FUN_08a01e84");
void pageGoHistory(void *page, int offset) __asm__("FUN_08a01f4c");
int pageReload(void *page, int mode) __asm__("FUN_08a01fa4");
void pageSendKey(void *page, int key, int state) __asm__("FUN_08a02d6c");
void shellWindowEnter(void *window) __asm__("FUN_08a0d030");
void shellWindowLeave(void *window) __asm__("FUN_08a0d068");
void textSlotSet(struct TextSlot *slot, void *text) __asm__("FUN_08a0da24");
void optionsEnableScripts(struct OptionsOwner *owner) __asm__("FUN_08a0dfe4");
void optionsDisableScripts(struct OptionsOwner *owner) __asm__("FUN_08a0e00c");
int optionsHasScripts(struct OptionsOwner *owner) __asm__("FUN_08a0e034");

void pageNotify(void *browser, void *page, struct TabEvent *event)
{
    int (*handler)();
    if (page) {
        event->m_id = pageGetId(page);
        event->m_page = page;
        handler = pageGetHandler(browser);
        if (handler)
            handler(browser, pageGetOwner(browser), event);
    }
}

void pageTouch(void *page)
{
    handleLock(page);
    handleUnlock(page);
}

void pageReadText(void *page, void *ui, char *text, int *length)
{
    void *source;
    char *data;

    if (length) {
        source = uiGetText(ui);
        if (source) {
            *length = textLength(source);
            if (text) {
                data = textLock(source);
                if (data)
                    nfStrcpy(text, data);
                textUnlock(source);
            }
        }
    }
}

int pageOpen(void *page, const char *text)
{
    struct PageFrame *data = handleLock(page);
    struct ShellWindow *window = handleLock(data->m_window);
    int result = shellOpenPage(window->m_shell, text, data->m_frame, 1, 8192, 0, 0, 0, 0);

    handleUnlock(data->m_window);
    handleUnlock(page);
    return result;
}

void pageGoHistory(void *page, int offset)
{
    struct PageFrame *data = handleLock(page);
    struct ShellWindow *window = handleLock(data->m_window);

    shellGoHistory(window->m_shell, data->m_frame, offset);
    handleUnlock(data->m_window);
    handleUnlock(page);
}

int pageReload(void *page, int mode)
{
    struct PageFrame *data = handleLock(page);
    struct ShellWindow *window = handleLock(data->m_window);
    int result = shellReloadPage(window->m_shell, data->m_frame, mode, 0, 0, 0);

    handleUnlock(data->m_window);
    handleUnlock(page);
    return result;
}

void pageSendKey(void *page, int key, int state)
{
    struct TabData *data = handleLock(page);

    viewSendKey(data->m_tab->m_view, key, state);
    handleUnlock(page);
}

void shellWindowEnter(void *window)
{
    struct ShellWindow *data = handleLock(window);

    shellEnter(data->m_shell);
    handleUnlock(window);
}

void shellWindowLeave(void *window)
{
    struct ShellWindow *data = handleLock(window);

    shellLeave(data->m_shell);
    handleUnlock(window);
}

void textSlotSet(struct TextSlot *slot, void *text)
{
    void *old = slot->m_text;

    if (slot->m_text)
        freeMemory(old);
    if (text) {
        slot->m_text = duplicateBytes(textLock(text), textLength(text), 0);
        textUnlock(text);
    }
}

void optionsEnableScripts(struct OptionsOwner *owner)
{
    if (owner)
        owner->m_options->m_flags |= 4096;
}

void optionsDisableScripts(struct OptionsOwner *owner)
{
    if (owner)
        owner->m_options->m_flags &= ~4096;
}

int optionsHasScripts(struct OptionsOwner *owner)
{
    if (!owner)
        return 0;
    return ((unsigned)owner->m_options->m_flags >> 12) & 1;
}
