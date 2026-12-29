/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "shell.h"

struct EngineView {
    char m_pad0[8];
    struct Pool m_objects;
    char m_pad1c[0x12d1c - 0x1c];
    int m_shellClass;
};

int Engine_findObject(struct EngineView *engine, int key, int objectClass) __asm__("FUN_08a459e0");

struct Shell *Shell_fromEngine(struct Engine *engine)
{
    struct EngineView *view = (struct EngineView *)engine;
    struct Shell *shell = 0;
    int item = Engine_findObject(view, 0x9c42, view->m_shellClass);

    if (item) {
        shell = *(struct Shell **)(Pool_lock(&view->m_objects, item, 0) + view->m_objects.m_dataOffset + 8);
        POOL_UNLOCK(&view->m_objects, item);
    }
    return shell;
}

void Shell_linkPage(struct Shell *shell, struct ShellPage *page, int id) __asm__("FUN_089f7700");

int Shell_createPage(struct Shell *shell, int id, int openerId) __asm__("FUN_089f86d0");
int Shell_createPage(struct Shell *shell, int id, int openerId)
{
    struct ShellPage *page = nfAllocZeroed(sizeof(struct ShellPage));

    if (!page)
        return 0;
    if (!openerId) {
        page->m_state = -2;
        page->m_kind = shell->m_defaultKind;
        Shell_defaultRect(page->m_rect, &shell->m_homeUrl);
    } else {
        struct ShellPage *opener = Shell_findPage(shell, openerId);

        page->m_state = -2;
        page->m_kind = opener->m_kind;
        nfMemcpy(page->m_rect, opener->m_rect, 16);
    }
    Shell_linkPage(shell, page, id);
    return 1;
}

int Shell_onOpenWindow(int id, int b, struct Engine *engine, int d, int e, int f, int openerId, int h)
    __asm__("FUN_089f8898");
int Shell_onOpenWindow(int id, int b, struct Engine *engine, int d, int e, int f, int openerId, int h)
{
    struct Shell *shell = Shell_fromEngine(engine);

    if (shell->m_openWindow && !shell->m_openWindow(id, b, engine, d, e, f, openerId, h))
        return 0;
    return Shell_createPage(shell, id, openerId);
}

int Shell_onOpenFrame(int id, int b, struct Engine *engine, int d, int e, int f, int openerId, int h)
    __asm__("FUN_089f8980");
int Shell_onOpenFrame(int id, int b, struct Engine *engine, int d, int e, int f, int openerId, int h)
{
    struct Shell *shell = Shell_fromEngine(engine);

    if (shell->m_openFrame && !shell->m_openFrame(id, b, engine, d, e, f, openerId, h))
        return 0;
    return Shell_createPage(shell, id, openerId);
}

struct WalkEntry {
    int m_kind;
    int m_unused[3];
    struct Frame *m_frame;
    int m_rest[44];
};

int Engine_countWindows(struct Engine *engine) __asm__("FUN_08a44820");
int Engine_describeWindow(struct Engine *engine, int index, struct WalkEntry *entry) __asm__("FUN_08a44b10");
int *Engine_windowAt(struct Engine *engine, int index) __asm__("FUN_08a44a80");
void Window_stop(int *window) __asm__("FUN_08a46710");
void Window_reload(int *window) __asm__("FUN_08a466f8");

int Shell_stopDuplicates(struct Shell *shell) __asm__("FUN_089f849c");
int Shell_stopDuplicates(struct Shell *shell)
{
    struct Engine *engine = Shell_engine(shell);
    struct WalkEntry entry;
    int isStopped = 0;
    int i;

    Shell_clearPageMarks(shell);
    i = Engine_countWindows(engine);
    while (--i >= 0) {

        if (Engine_describeWindow(engine, i, &entry) && entry.m_kind == 21) {
            struct ShellPage *page = Shell_findPage(shell, entry.m_frame->m_id);
            if (page) {
                if (page->m_isMarked) {
                    int *window = Engine_windowAt(engine, i);

                    if (window && *window != -1) {
                        Window_stop(window); isStopped = 1;

                        Window_reload(window);
                    }
                } else {
                    page->m_isMarked = 1;
                }
            }
        }
    }
    Shell_clearPageMarks(shell);
    return isStopped;
}

void Plugins_clear(void *plugins) __asm__("FUN_089ff880");
void Scheduler_clear(void *scheduler) __asm__("FUN_08a12098");
void Poster_clear(void *poster) __asm__("FUN_08a49c38");
void Observer_clear(void *observer) __asm__("FUN_08a15af4");
int Loader_stop(void *loader, void *arg) __asm__("FUN_08b31734");
void Loader_free(void *loader) __asm__("FUN_08b3171c");
void LoaderPool_free(void *pool) __asm__("FUN_08b314d0");
int Shell_removeRequest(struct Shell *shell, struct ShellRequest *request) __asm__("FUN_089f7824");

void Shell_clear(struct Shell *shell) __asm__("FUN_089f8ef0");
void Shell_clear(struct Shell *shell)
{
    Plugins_clear(shell->m_plugins);
    Scheduler_clear(shell->m_scheduler);
    Poster_clear(shell->m_poster);
    if (shell->m_homeUrl)
        TextRef_release(shell->m_homeUrl);
    if (shell->m_basePath)
        TextRef_release(shell->m_basePath);
    if (shell->m_textRef288)
        TextRef_release(shell->m_textRef288);
    if (shell->m_textRef28c)
        TextRef_release(shell->m_textRef28c);
    if (shell->m_textRef27c)
        TextRef_release(shell->m_textRef27c);
    while (shell->m_requests)
        Shell_removeRequest(shell, shell->m_requests);
    Observer_clear(shell->m_observer);
    if (shell->m_hasLoader) {
        Loader_stop(shell->m_loader, shell->m_loaderArg);
        Loader_free(shell->m_loader);
        LoaderPool_free(shell->m_loaderPool);
    }
    nfFree(shell->m_ops);
    if (shell->m_dialogOps)
        nfFree(shell->m_dialogOps);
    while (shell->m_used) {
        struct ShellBlock *block = shell->m_used;

        shell->m_used = *(struct ShellBlock **)block;
        nfFree(block);
    }
}
