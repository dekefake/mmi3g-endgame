/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "shell.h"

struct Options {
    int m_head[124];
    struct TextRef *m_homeUrl;
    int m_mid[174];
    int m_hasHomeUrl;
    int m_tail[50];
};

void Options_init(struct Options *options, int isDefault) __asm__("FUN_08a562b8");
void Options_clear(struct Options *options) __asm__("FUN_08a562f4");
void Engine_applyOptions(struct Engine *engine, struct Options *options, int isChanged) __asm__("FUN_08a53930");

void Engine_removeDownload(struct Engine *engine, struct Download *download) __asm__("FUN_08b29d68");
void NetPool_cancel(void *pool, struct NetRequest *request) __asm__("FUN_08aefed8");

extern const char s_file[] __asm__("s_09728afc");
extern const char s_404[] __asm__("s_09728b04");

int Shell_addTimer(struct Shell *shell, int interval, void (*callback)(void *), void *arg)
{
    struct Shell *owner = *(struct Shell **)((char *)shell + 8);
    unsigned int i;

    for (i = 0; i < 34; i++) {
        if (!owner->m_timers[i].m_callback) {
            owner->m_timers[i].m_callback = callback;
            owner->m_timers[i].m_arg = arg;
            owner->m_timers[i].m_interval = interval;
            owner->m_timers[i].m_start = nfTicks();
            return i + 1;
        }
    }
    return 0;
}

void Shell_setHomeUrl(struct Shell *shell, struct TextRef *url) __asm__("FUN_089f75c0");
void Shell_setHomeUrl(struct Shell *shell, struct TextRef *url)
{
    struct Options options;

    if (shell->m_homeUrl)
        TextRef_release(shell->m_homeUrl);
    shell->m_homeUrl = TextRef_retain(url);
    Options_init(&options, 0);
    options.m_homeUrl = TextRef_retain(url);
    options.m_hasHomeUrl = 1;
    Engine_applyOptions(Shell_engine(shell), &options, 1);
    Options_clear(&options);
}

void Shell_linkPage(struct Shell *shell, struct ShellPage *page, int id) __asm__("FUN_089f7700");
void Shell_linkPage(struct Shell *shell, struct ShellPage *page, int id)
{
    page->m_id = id;
    page->m_next = shell->m_pages;
    shell->m_pages = page;
    shell->m_ops->m_pageAdded(page);
}

int Shell_removePage(struct Shell *shell, int id) __asm__("FUN_089f7730");
int Shell_removePage(struct Shell *shell, int id)
{
    struct ShellPage *page = shell->m_pages;
    struct Download *download;

    if (!page)
        return -1;
    if (page->m_id == id) {
        shell->m_pages = page->m_next;
    } else {
        struct ShellPage *previous = page;

        for (page = page->m_next; page; page = page->m_next) {
            if (page->m_id == id)
                break;
            previous = page;
        }
        if (!page)
            return -5;
        previous->m_next = page->m_next;
    }
    download = page->m_url;
    if (download) {
        Engine_removeDownload(Shell_engine(shell), download);
        nfFree(page->m_url);
        page->m_url = 0;
    }
    shell->m_ops->m_pageRemoved(page);
    nfFree(page);
    return 0;
}

int Shell_removeRequest(struct Shell *shell, struct ShellRequest *request) __asm__("FUN_089f7824");
int Shell_removeRequest(struct Shell *shell, struct ShellRequest *request)
{
    struct ShellRequest *entry = shell->m_requests;
    struct NetRequest *net;
    int isEmpty = !request | !entry;

    if (isEmpty)
        return -1;
    if (entry == request) {
        shell->m_requests = entry->m_next;
    } else {
        struct ShellRequest *previous = entry;

        for (entry = entry->m_next; entry; entry = entry->m_next) {
            if (entry == request)
                break;
            previous = entry;
        }
        if (!entry)
            return -5;
        previous->m_next = entry->m_next;
    }
    net = entry->m_net;
    if (net) {
        NetPool_cancel((char *)Shell_engine(shell) + 0x1275c, net);
        entry->m_net = 0;
    }
    nfFree(entry);
    return 0;
}

struct EngineHooks {
    int m_first;
    int m_second;
    int m_value;
};

void Shell_attachValue(struct Shell *shell, int value) __asm__("FUN_089f82ac");
void Shell_attachValue(struct Shell *shell, int value)
{
    struct EngineHooks *hooks;

    if (!shell->m_savedValue) {
        hooks = (struct EngineHooks *)((char *)Shell_engine(shell) + 0xc768);
        shell->m_savedValue = hooks->m_value;
        hooks = (struct EngineHooks *)((char *)Shell_engine(shell) + 0xc768);
        hooks->m_value = value;
    }
}

void Shell_detachValue(struct Shell *shell) __asm__("FUN_089f8304");
void Shell_detachValue(struct Shell *shell)
{
    int value = shell->m_savedValue;

    if (value) {
        *(int *)((char *)Shell_engine(shell) + 0xc770) = value;
        shell->m_savedValue = 0;
    }
}

int Shell_isErrorStatus(struct Shell *shell, const char *status) __asm__("FUN_089f8354");
int Shell_isErrorStatus(struct Shell *shell, const char *status)
{
    if (nfEqualNoCase(status, nfStrlen(status), s_404, nfStrlen(s_404)) == 0)
        return 0;
    return 1;
}

void Scheduler_runAll(void *scheduler) __asm__("FUN_08a1205e");
void Scheduler_runOne(void *scheduler) __asm__("FUN_08a12048");
int Scheduler_isIdle(void *scheduler) __asm__("FUN_08a11fe4");

int Shell_runTimers(struct Shell *shell) __asm__("FUN_089f83a4");
int Shell_runTimers(struct Shell *shell)
{
    int isFired;
    int next = 0x7fffffff;
    unsigned int i;

    if (shell->m_isQuitting)
        return next;
    switch (shell->m_runMode) {
    case 0:
        Scheduler_runAll(shell->m_scheduler);
        break;
    case 1:
        Scheduler_runOne(shell->m_scheduler);
        break;
    }
    isFired = 0;
    for (;;) {
        for (i = 0; i < 34; i++) {
            if (shell->m_timers[i].m_callback && shell->m_timers[i].m_interval >= 0) {
                unsigned int now = nfTicks();
                unsigned int elapsed;

                if (!shell->m_timers[i].m_interval)
                    shell->m_timers[i].m_interval = -1;
                elapsed = now - shell->m_timers[i].m_start;
                shell->m_timers[i].m_start = now;
                shell->m_timers[i].m_interval -= elapsed;
                if (shell->m_timers[i].m_interval <= 0) {
                    isFired = 1;
                    shell->m_timers[i].m_callback(shell->m_timers[i].m_arg);
                }
            }
        }
        if (isFired)
            break;
        Scheduler_isIdle(shell->m_scheduler);
        isFired = 1;
    }
    next = 0x7fffffff;
    for (i = 0; i < 34; i++) {
        if (shell->m_timers[i].m_callback && shell->m_timers[i].m_interval >= 0
            && next > shell->m_timers[i].m_interval)
            next = shell->m_timers[i].m_interval;
    }
    return next;
}
