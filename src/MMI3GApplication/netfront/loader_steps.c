/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Hooks;
struct CommandHost;
struct ItemData;
struct ItemRef;

struct Loader {
    char m_pad0[4];
    int m_isOpen;
    char m_pad8[28];
    void *m_name;
    char m_pad28[4];
    int m_flags;
    char m_pad30[8];
    int m_state;
    char m_pad3c[16];
    int m_first;
    int m_last;
    char m_pad54[8];
    int (*m_onStop)();
};

struct Hooks {
    char m_pad0[12];
    void (*m_onChange)();
};

struct HookOwner {
    struct Hooks *m_hooks;
};

struct CommandHost {
    void *m_owner;
};

struct Command {
    struct CommandHost *m_host;
    char m_pad4[4];
    int m_type;
    int m_first;
    int m_second;
};

struct Job {
    char m_pad0[8];
    int m_type;
    int m_first;
    int m_second;
};

struct Pair {
    int m_first;
    int m_second;
};

struct ItemData {
    char m_pad0[28];
    int m_flags;
};

struct ItemRef {
    struct ItemData *m_data;
};

struct Item {
    char m_pad0[8];
    struct ItemRef *m_ref;
    char m_padc[28];
    struct Pair m_pair;
};

struct Search {
    int m_mode;
    int m_kind;
    int m_target;
    char m_padc[20];
    int m_isBusy;
};

void loaderClose(struct Loader *loader, int mode) __asm__("FUN_08b27190");
int loaderOpen(struct Loader *loader) __asm__("FUN_08b277e4");
void *stringCopy(void *string) __asm__("FUN_08aeea40");
void *transferNew(void *owner, int mode) __asm__("FUN_08a6fe44");
int stringClose(void *string, int mode) __asm__("FUN_08aee820");
void transferSetName(void *transfer, void *name) __asm__("FUN_08a6f288");
int loaderStart(struct Loader *loader, void *owner, void *transfer) __asm__("FUN_08b2820c");
int transferRelease(void *transfer, int mode) __asm__("FUN_08a6f180");
void hooksDefault(struct HookOwner *owner, void *context, void *event) __asm__("FUN_08b28dcc");
void *nfNewHandle(int size) __asm__("FUN_08b04a9c");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void jobInit(void *job, void *owner) __asm__("FUN_08b05e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
int searchStep(struct Search *search) __asm__("FUN_08b29644");
int searchSend(struct Search *search, int mode, void *target, int flags) __asm__("FUN_08b06544");
int commandNew(void *host, int type, struct Pair *pair) __asm__("FUN_08b29b2c");
int menuInsert(void *menu, int parent, int before) __asm__("FUN_08b2a3f4");
void menuSetText(void *menu, int item, void *text) __asm__("FUN_08b2a1f4");

int loaderStop(struct Loader *loader) __asm__("FUN_08b271aa");
void loaderAddFlags(struct Loader *loader, int flags) __asm__("FUN_08b27734");
int loaderRestart(struct Loader *loader) __asm__("FUN_08b27844");
int loaderNewTransfer(struct Loader *loader, void *owner, void **transfer) __asm__("FUN_08b283a8");
void hooksNotify(struct HookOwner *owner, void *context, void *event) __asm__("FUN_08b2910c");
int commandJobNew(void *owner, int type, struct Pair *pair, void **job) __asm__("FUN_08b29524");
int commandJobFor(void *owner, struct Item *item, void **job) __asm__("FUN_08b295a4");
int searchContinue(struct Search *search, void *target) __asm__("FUN_08b29ae0");
int commandCopy(struct Command *command, int *copy) __asm__("FUN_08b29c2c");
int searchInit(struct Search *search, int target, int kind, int mode) __asm__("FUN_08b29d28");
int menuAdd(void *menu, int parent, int before, void *text) __asm__("FUN_08b2a56c");
int textStartsWithSpace(const char *text, int size) __asm__("FUN_08b2b7e0");

int loaderStop(struct Loader *loader)
{
    int (*onStop)();
    int result = 0;

    if (!loader)
        return -1;
    onStop = loader->m_onStop;
    if (loader->m_onStop)
        result = onStop();
    loader->m_last = -1;
    loader->m_first = -1;
    return result;
}

void loaderAddFlags(struct Loader *loader, int flags)
{
    loader->m_flags = (unsigned short)loader->m_flags | flags;
}

int loaderRestart(struct Loader *loader)
{
    loaderClose(loader, 1);
    loader->m_state = 0;
    if (!loaderOpen(loader))
        return 0;
    loader->m_isOpen = 1;
    return 1;
}

int loaderNewTransfer(struct Loader *loader, void *owner, void **transfer)
{
    void *name;
    void *created;
    int result;

    *transfer = 0;
    name = stringCopy(loader->m_name);
    if (!name)
        return -6;
    created = transferNew(owner, 0);
    if (!created) {
        stringClose(name, -1);
        return -6;
    }
    transferSetName(created, name);
    result = loaderStart(loader, owner, created);
    if (!result)
        *transfer = created;
    else
        transferRelease(created, 0);
    return result;
}

void hooksNotify(struct HookOwner *owner, void *context, void *event)
{
    if (!owner->m_hooks || !owner->m_hooks->m_onChange)
        hooksDefault(owner, context, event);
    else
        owner->m_hooks->m_onChange(owner, context, event);
}

int commandJobNew(void *owner, int type, struct Pair *pair, void **job)
{
    void *handle;
    struct Job *data;

    if (type != 4)
        return -8;
    handle = nfNewHandle(20);
    *job = handle;
    if (!handle)
        return -6;
    data = handleLock(handle);
    jobInit(data, owner);
    data->m_type = type;
    data->m_first = pair->m_first;
    data->m_second = pair->m_second;
    handleUnlock(*job);
    return 0;
}

int commandJobFor(void *owner, struct Item *item, void **job)
{
    return commandJobNew(owner, item->m_ref->m_data->m_flags & 6, &item->m_pair, job);
}

int searchContinue(struct Search *search, void *target)
{
    int result = searchStep(search);

    if (result)
        return result;
    if (searchSend(search, 0, target, 0))
        return 0;
    if (search->m_isBusy)
        return -2;
    return -5;
}

int commandCopy(struct Command *command, int *copy)
{
    struct Pair pair;
    int result;

    if (command->m_type != 4)
        return -8;
    pair.m_first = command->m_first;
    pair.m_second = command->m_second;
    result = commandNew(command->m_host->m_owner, 4, &pair);
    *copy = result;
    if (!result)
        return -6;
    return 0;
}

int searchInit(struct Search *search, int target, int kind, int mode)
{
    if (!target)
        return 0;
    search->m_target = target;
    search->m_kind = kind;
    search->m_mode = mode;
    return 1;
}

int menuAdd(void *menu, int parent, int before, void *text)
{
    int item = menuInsert(menu, parent, before);

    if (!item)
        return 0;
    if (text)
        menuSetText(menu, item, text);
    return item;
}

int textStartsWithSpace(const char *text, int size)
{
    if (!text)
        return 0;
    if (size <= 0)
        return 0;
    return *text == 32;
}
