/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ObserverList {
    char pad[28];
    int head;
};

struct DisplayHost {
    char pad[96];
    struct ObserverList observers;
};

struct ObserverOps {
    char pad0[160];
    void (*onDraw)(int, void *, void *, int);
    char pad1[16];
    void (*onInput)(int, void *, void *, void *, int);
    void (*onNotify)(int, void *);
};

struct ObserverEntry {
    struct ObserverOps *ops;
    int enabled;
    int userData;
};

struct FocusData {
    char pad[124];
    int active;
};

struct WindowClassDesc {
    void (*onCreate)(void);
    void (*onDestroy)(void);
    void (*onPaint)(void);
    void (*onEvent)(void);
    void (*onFocus)(void);
    void (*onBlur)(void);
    int pad0[2];
    void (*onKey)(void);
    void (*onMouse)(void);
    int pad1[11];
    void (*onResize)(void);
    int pad2[9];
};

struct WindowRect {
    int x;
    int y;
    int w;
    int h;
};

struct PaintClip {
    int a[4];
    int b[4];
};

struct FontLookupReq {
    int a0;
    int kind;
    void *name;
    int pad0;
    void *arg2;
    void *arg3;
    int sizeA;
    int sizeB;
    int pad1;
    int result;
};

struct FontCache {
    int pad[6];
    int defaultId;
};

int listEntryValue(struct ObserverList *list, int node) __asm__("FUN_08a6b840");
void listEntryRemove(struct ObserverList *list, int node) __asm__("FUN_08a6be5c");
int listEntryNext(struct ObserverList *list, int node) __asm__("FUN_08a6bd54");
struct ObserverEntry *handleLock(int id) __asm__("FUN_08b03e80");
void handleUnlock(int id) __asm__("FUN_08b03ea8");
struct FocusData *widgetGetData(void) __asm__("FUN_08a36d3c");
void widgetReleaseData(void *widget) __asm__("FUN_08a36d54");
int windowClassAlloc(void) __asm__("FUN_08a1ffd0");
int windowClassInit(int cls, int base, int extra) __asm__("FUN_08a20144");
void windowClassSetType(int cls, int type) __asm__("FUN_08a2000c");
void windowSystemAddClass(void *ws, int cls) __asm__("FUN_08a1faac");
void windowClassDescInit(struct WindowClassDesc *desc) __asm__("FUN_08a20128");
void windowClassSetDesc(int cls, struct WindowClassDesc *desc) __asm__("FUN_08a20054");
void windowClassFree(int cls) __asm__("FUN_08a1fb0c");
void focusOnCreate(void) __asm__("FUN_08a346bc");
void focusOnDestroy(void) __asm__("FUN_08a34b2c");
void focusOnEvent(void) __asm__("FUN_08a36a58");
void focusOnFocus(void) __asm__("FUN_08a35360");
void focusOnBlur(void) __asm__("FUN_08a358ec");
void focusOnKey(void) __asm__("FUN_08a35158");
void focusOnMouse(void) __asm__("FUN_08a36a80");
void focusOnResize(void) __asm__("FUN_08a36ad0");
void winLinkOnCreate(void) __asm__("FUN_08a3f1ac");
void winLinkOnDestroy(void) __asm__("FUN_08a3f21c");
int containerAttach(void *cont, void *child, void *flags) __asm__("FUN_08a344cc");
void containerGetRect(void *cont, struct WindowRect *rect) __asm__("FUN_08a36d7c");
void containerRefresh(void *cont) __asm__("FUN_08a366d0");
void containerResize(void *cont, int w, int h) __asm__("FUN_08a362c0");
void containerSetClip(void *cont, void *clip) __asm__("FUN_08a37364");
int containerGetVisibleRect(void *cont, int flags, struct PaintClip *clip) __asm__("FUN_08a35598");
void containerSaveClip(void *cont, void *gc, int *saved) __asm__("FUN_08a3900c");
void containerApplyClip(void *cont, void *gc, struct PaintClip *clip) __asm__("FUN_08a38f10");
int containerGetPrimary(void *cont) __asm__("FUN_08a37230");
int containerGetSecondary(void *cont) __asm__("FUN_08a338ec");
void containerPaint(int primary, int secondary, void *gc, struct PaintClip *clip) __asm__("FUN_08a43258");
void containerRestoreClip(void *cont, void *gc, int *saved) __asm__("FUN_08a390d4");
int containerPropagate(void *a0, void *a1, void *cont, void *clip) __asm__("FUN_08a37414");
int widgetGetCapture(void) __asm__("FUN_08a31c9c");
int widgetGetKind(int widget) __asm__("FUN_08a36fb4");
int widgetGetParent(int widget) __asm__("FUN_08a36fe8");
int widgetIsBlocked(int widget) __asm__("FUN_08a34394");
int widgetHitTest(void *a0, void *x, void *y, int *outAllowed, int *outChild) __asm__("FUN_08a31cc0");
void widgetToLocal(int widget, void *x, void *y, int *lx, int *ly) __asm__("FUN_08a34c9c");
int widgetFindChild(int widget, int lx, int ly) __asm__("FUN_08a36054");
void fontReqInit(struct FontLookupReq *req, struct FontCache *cache) __asm__("FUN_08a3d404");
int fontCacheQuery(struct FontCache *cache, struct FontLookupReq *req, int id) __asm__("FUN_08a3d8b0");

int Display_removeObserver(struct DisplayHost *host, void *target) __asm__("FUN_08a33038");
int Display_removeObserver(struct DisplayHost *host, void *target)
{
    struct ObserverList *list = &host->observers;
    int node = list->head;

    while (node) {
        if ((void *)listEntryValue(list, node) == target) {
            listEntryRemove(list, node);
            break;
        }
        node = listEntryNext(list, node);
    }
    return node;
}

void Display_notifyDraw(struct DisplayHost *host, void *a1, void *a2) __asm__("FUN_08a332b8");
void Display_notifyDraw(struct DisplayHost *host, void *a1, void *a2)
{
    struct ObserverList *list = &host->observers;
    int node = list->head;

    while (node) {
        int id = listEntryValue(list, node);
        struct ObserverEntry *entry = handleLock(id);
        if (entry->enabled)
            entry->ops->onDraw(entry->userData, a1, a2, 0);
        handleUnlock(id);
        node = listEntryNext(list, node);
    }
}

void Display_notifyInput(struct DisplayHost *host, void *a1, void *a2, void *a3, int *a4) __asm__("FUN_08a333f4");
void Display_notifyInput(struct DisplayHost *host, void *a1, void *a2, void *a3, int *a4)
{
    struct ObserverList *list = &host->observers;
    int node = list->head;

    while (node) {
        int id = listEntryValue(list, node);
        struct ObserverEntry *entry = handleLock(id);
        if (entry->enabled)
            entry->ops->onInput(entry->userData, a1, a2, a3, *a4);
        handleUnlock(id);
        node = listEntryNext(list, node);
    }
}

void Display_notifyEvent(struct DisplayHost *host, void *a1) __asm__("FUN_08a3348c");
void Display_notifyEvent(struct DisplayHost *host, void *a1)
{
    struct ObserverList *list = &host->observers;
    int node = list->head;

    while (node) {
        int id = listEntryValue(list, node);
        struct ObserverEntry *entry = handleLock(id);
        if (entry->enabled)
            entry->ops->onNotify(entry->userData, a1);
        handleUnlock(id);
        node = listEntryNext(list, node);
    }
}

int FocusFrame_isActive(void *widget) __asm__("FUN_08a34c2c");
int FocusFrame_isActive(void *widget)
{
    struct FocusData *data = widgetGetData();
    int active = data->active != 0;

    widgetReleaseData(widget);
    return active;
}

int FocusFrame_registerClass(void *ws) __asm__("FUN_08a36afc");
int FocusFrame_registerClass(void *ws)
{
    struct WindowClassDesc desc;
    int cls = windowClassAlloc();

    if (!cls)
        return 0;
    if (!windowClassInit(cls, 0, 308)) {
        windowClassSetType(cls, 1);
        windowSystemAddClass(ws, cls);
        windowClassDescInit(&desc);
        desc.onCreate = focusOnCreate;
        desc.onDestroy = focusOnDestroy;
        desc.onEvent = focusOnEvent;
        desc.onFocus = focusOnFocus;
        desc.onBlur = focusOnBlur;
        desc.onKey = focusOnKey;
        desc.onMouse = focusOnMouse;
        desc.onResize = focusOnResize;
        windowClassSetDesc(cls, &desc);
        return 1;
    }
    windowClassFree(cls);
    return 0;
}

int Container_attachChild(void *a0, void *a1, void *cont, void *child, void *a4, void *flags) __asm__("FUN_08a3a5e0");
int Container_attachChild(void *a0, void *a1, void *cont, void *child, void *a4, void *flags)
{
    struct WindowRect rect;
    int rc = containerAttach(cont, child, flags);

    if (!rc)
        return 0;
    containerGetRect(cont, &rect);
    containerRefresh(cont);
    containerResize(cont, rect.w, rect.h);
    return rc;
}

void Container_paintClipped(void *a0, void *cont, void *gc, void *clipRegion) __asm__("FUN_08a3a9d8");
void Container_paintClipped(void *a0, void *cont, void *gc, void *clipRegion)
{
    struct PaintClip clip;

    containerSetClip(cont, clipRegion);
    if (!clipRegion)
        return;
    if (!containerGetVisibleRect(cont, 0, &clip))
        return;
    containerSaveClip(cont, gc, clip.b);
    containerApplyClip(cont, gc, &clip);
    containerPaint(containerGetPrimary(cont), containerGetSecondary(cont), gc, &clip);
    containerRestoreClip(cont, gc, clip.b);
}

void Container_updateClip(void *a0, void *a1, void *cont, void *a3, void *clipRegion) __asm__("FUN_08a3b89c");
void Container_updateClip(void *a0, void *a1, void *cont, void *a3, void *clipRegion)
{
    containerSetClip(cont, clipRegion);
    if (clipRegion)
        containerPropagate(a0, a1, cont, clipRegion);
}

int Widget_resolveTarget(void *a0, void *x, void *y, int *outParent, int *outChild) __asm__("FUN_08a3c81c");
int Widget_resolveTarget(void *a0, void *x, void *y, int *outParent, int *outChild)
{
    int child;
    int allowed;
    int ly;
    int lx;
    int cap = widgetGetCapture();

    if (cap) {
        if (widgetGetKind(cap) == 1) {
            *outParent = cap;
            *outChild = 0;
        } else {
            *outParent = widgetGetParent(cap);
            *outChild = cap;
        }
        allowed = widgetIsBlocked(*outParent) == 0;
        return allowed;
    }
    *outChild = cap;
    *outParent = widgetHitTest(a0, x, y, &allowed, &child);
    if (*outParent) {
        if (child) {
            *outChild = child;
        } else {
            widgetToLocal(*outParent, x, y, &lx, &ly);
            *outChild = widgetFindChild(*outParent, lx, ly);
        }
    }
    return allowed;
}

int FontCache_lookup(struct FontCache *cache, void *name, void *a2, void *a3, int size) __asm__("FUN_08a3d960");
int FontCache_lookup(struct FontCache *cache, void *name, void *a2, void *a3, int size)
{
    struct FontLookupReq req;
    int id = cache->defaultId;

    fontReqInit(&req, cache);
    req.name = name;
    req.kind = 2;
    req.arg2 = a2;
    req.arg3 = a3;
    req.sizeA = size;
    req.sizeB = size;
    if (!fontCacheQuery(cache, &req, id))
        return 0;
    return req.result;
}

int WindowLink_registerClass(void *ws) __asm__("FUN_08a3f2dc");
int WindowLink_registerClass(void *ws)
{
    struct WindowClassDesc desc;
    int cls = windowClassAlloc();

    if (!cls)
        return 0;
    if (!windowClassInit(cls, 0, 28)) {
        windowSystemAddClass(ws, cls);
        windowClassDescInit(&desc);
        desc.onCreate = winLinkOnCreate;
        desc.onDestroy = winLinkOnDestroy;
        windowClassSetDesc(cls, &desc);
        return 1;
    }
    windowClassFree(cls);
    return 0;
}
