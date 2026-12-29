/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Listener;
struct Timer;
struct Handler;
struct PageLink;
struct PageBody;
struct PageData;
struct PageFlags;
struct Body;
struct Info;
struct Config;
struct Values;
struct PageOwner;

struct Listener {
    int m_id;
    struct Listener *m_next;
};

struct Timer {
    struct Timer *m_next;
    char m_pad4[8];
    int m_id;
};

struct Handler {
    struct Handler *m_next;
    int m_kind;
    void *m_context;
    int (*m_handle)();
};

struct Message {
    int m_kind;
};

struct Shell {
    char m_pad0[616];
    struct Handler *m_handlers;
    char m_pad26c[116];
    struct Listener *m_listeners;
    struct Timer *m_timers;
    char m_pad2e8[56];
    int m_depth;
};

struct ShellPage {
    char m_pad0[2];
    short m_kind;
    char m_pad4[4];
    struct PageLink *m_link;
};

struct PageLink {
    struct PageBody *m_body;
};

struct PageBody {
    struct PageData *m_data;
};

struct PageData {
    struct PageFlags *m_flags;
};

struct PageFlags {
    char m_pad0[8];
    int m_state;
};

struct Body {
    struct Info *m_info;
};

struct Info {
    char m_pad0[88];
    struct Config *m_config;
};

struct Config {
    struct Values *m_values;
};

struct Values {
    char m_pad0[20];
    int m_home;
};

struct PageOwner {
    struct Body *m_body;
};

struct PageHandle {
    struct PageOwner *m_owner;
};

extern char g_homePath[] __asm__("s_09728b28");

int shellReadFile(struct Shell *shell, int path, const char *name, int mode, int flags, void **text) __asm__("FUN_089f9ee0");
int shellParseHome(void *text) __asm__("FUN_089f7e44");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");

struct Listener *shellFindListener(struct Shell *shell, int id) __asm__("FUN_089f77d8");
struct Timer *shellFindTimer(struct Shell *shell, int id) __asm__("FUN_089f78bc");
int shellDispatch(struct Shell *shell, struct Message *message) __asm__("FUN_089f78e4");
int shellPageIsLoaded(struct ShellPage *page) __asm__("FUN_089f8278");
int shellSetDepth(struct Shell *shell, int depth) __asm__("FUN_089f8a1c");
int shellReadHome(struct Shell *shell, int unused, struct PageHandle *page) __asm__("FUN_089fa9cc");

struct Listener *shellFindListener(struct Shell *shell, int id)
{
    struct Listener *listener;
    for (listener = shell->m_listeners; listener; listener = listener->m_next)
        if (listener->m_id == id)
            return listener;
    return 0;
}

struct Timer *shellFindTimer(struct Shell *shell, int id)
{
    struct Timer *timer;
    for (timer = shell->m_timers; timer; timer = timer->m_next)
        if (timer->m_id == id)
            return timer;
    return 0;
}

int shellDispatch(struct Shell *shell, struct Message *message)
{
    struct Handler *handler;
    for (handler = shell->m_handlers; handler; handler = handler->m_next)
        if (handler->m_kind == message->m_kind && handler->m_handle)
            return handler->m_handle(handler->m_context);
    return -5;
}

int shellPageIsLoaded(struct ShellPage *page)
{
    if (page->m_kind != 1 || !page->m_link)
        return 0;
    return (page->m_link->m_body->m_data->m_flags->m_state & 7) == 1;
}

int shellSetDepth(struct Shell *shell, int depth)
{
    if (!depth)
        return 0;
    shell->m_depth = depth;
    return 1;
}

int shellReadHome(struct Shell *shell, int unused, struct PageHandle *page)
{
    void *text;
    int result;
    int path = page->m_owner->m_body->m_info->m_config->m_values->m_home;
    int result2 = 0;

    if (page->m_owner->m_body->m_info->m_config->m_values->m_home) {
        if (shellReadFile(shell, path, g_homePath, 1, 0, &text)) {
            result = shellParseHome(text);
            freeMemory(text);
            result2 = result;
        }
    }
    return result2;
}
