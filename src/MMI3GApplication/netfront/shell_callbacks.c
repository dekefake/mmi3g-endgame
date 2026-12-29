/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct ShellHookTable {
    int pad[6];
    int (*onCreate)(void *, void *, int *);
};

struct ShellPageInfo {
    int handle;
    int pad[9];
    int userData;
};

struct ShellFrameInfo {
    char pad[5936];
    int pageId;
};

struct ShellPendingItem {
    int pageId;
    int pad[11];
    int param;
};

struct ShellPendingData {
    int pad0[4];
    struct ShellPendingItem item;
};

struct ShellPool {
    char pad0[8];
    char poolData[16];
    short entryOffset;
};

struct ShellContext {
    int pad0;
    char inner[148];
    struct ShellPool *pool;
    int pad1[41];
    int storeId;
    int pad2[88];
    int busy;
    int pad3;
    struct ShellPendingData *pending;
    int pad4[7];
    int timeout;
    int pad5[22];
    void (*onClose)(void);
    int pad6[2];
    struct ShellHookTable *hooks;
    int pad7[2];
    int suppressed;
};

struct ShellEntry {
    int pad0[2];
    void *value;
};

int shellInnerClose(void *inner) __asm__("FUN_08a11fe4");
struct ShellPageInfo *shellFindPage(struct ShellContext *shell, int pageId) __asm__("FUN_089f77d8");
void shellAttachPage(struct ShellContext *shell, struct ShellPageInfo *page) __asm__("FUN_089fb9d4");
int shellGetBrowser(struct ShellContext *shell) __asm__("FUN_089f75ae");
void browserForwardEvent(int browser, int pageId, void *a2, void *a3, void *a4, int flag) __asm__("FUN_08a43690");
int shellNotifyTimeout(void) __asm__("FUN_089fbc5c");
int shellApplyPending(struct ShellContext *shell, int handle, int param) __asm__("FUN_089fda80");
int shellLookupSlot(struct ShellPool *pool, const char *key, int storeId) __asm__("FUN_08a459e0");
char *poolPeek(void *poolData, int slot) __asm__("FUN_08b04d18");

extern char d_097327c0[];

int Shell_close(struct ShellContext *shell) __asm__("FUN_089f74fc");
int Shell_close(struct ShellContext *shell)
{
    if (shell->onClose)
        shell->onClose();
    return shellInnerClose(shell->inner);
}

void Shell_createPage(struct ShellContext *shell, struct ShellFrameInfo *frame) __asm__("FUN_089f9b00");
void Shell_createPage(struct ShellContext *shell, struct ShellFrameInfo *frame)
{
    int pageId = frame->pageId;
    int userData = 0;
    struct ShellPageInfo *page = shellFindPage(shell, pageId);

    if (!page)
        return;
    if (!shell->hooks->onCreate(shell, frame, &userData))
        return;
    page->userData = userData;
    shellAttachPage(shell, page);
}

int Shell_dispatchInput(struct ShellContext *shell, struct ShellFrameInfo *frame, void *a2, void *a3, void *a4) __asm__("FUN_089fb714");
int Shell_dispatchInput(struct ShellContext *shell, struct ShellFrameInfo *frame, void *a2, void *a3, void *a4)
{
    int browser = shellGetBrowser(shell);
    int pageId = frame->pageId;
    int suppressed = shell->suppressed;

    if (!suppressed)
        browserForwardEvent(browser, pageId, a2, a3, a4, suppressed);
    return 1;
}

int Shell_setTimeout(struct ShellContext *shell, int timeout) __asm__("FUN_089fbc74");
int Shell_setTimeout(struct ShellContext *shell, int timeout)
{
    shell->timeout = timeout;
    if (timeout > 1000)
        shell->busy = 1;
    return shellNotifyTimeout();
}

void Shell_applyPending(struct ShellContext *shell) __asm__("FUN_089fdb10");
void Shell_applyPending(struct ShellContext *shell)
{
    struct ShellPendingItem *item = &shell->pending->item;
    struct ShellPageInfo *page = shellFindPage(shell, item->pageId);

    if (!page)
        return;
    shellApplyPending(shell, page->handle, item->param);
}

void Shell_setSlotValue(struct ShellContext *shell, void *value) __asm__("FUN_089fef00");
void Shell_setSlotValue(struct ShellContext *shell, void *value)
{
    int slot = shellLookupSlot(shell->pool, d_097327c0, shell->storeId);
    struct ShellEntry *entry;

    if (!slot)
        return;
    entry = (struct ShellEntry *)(poolPeek(shell->pool->poolData, slot) + shell->pool->entryOffset);
    entry->value = value;
}
