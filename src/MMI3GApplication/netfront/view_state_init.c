/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct Event {
    short f_0;
    short f_2;
    int f_4;
    int f_8;
    int f_12;
};

struct Page {
    char pad_0[5936];
    int window;
};

struct PageRequest {
    char pad_0[16];
    struct Page *page;
};

struct ViewRecord {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    int f_16;
    int f_20;
    int f_24;
    int f_28;
    int f_32;
};

struct HeapOwner {
    int f_0;
    int f_4;
    int f_8;
    int heap;
    char pad_10[20];
    int f_36;
    int f_40;
    int f_44;
    int f_48;
    int f_52;
    int f_56;
    int f_60;
    int f_64;
};

struct ViewState {
    char pad_0[6016];
    int f_6016;
};

struct PainterHooks {
    int owner;
    void (*f_4)(void);
    void (*f_8)(void);
    void (*release)(void);
    void (*f_16)(void);
};

struct HolderHooks {
    int owner;
    void (*acquire)(void);
    void (*f_8)(void);
    void (*f_12)(void);
};

struct CssEnv {
    char pad_0[28];
    int media;
    int mask;
    char pad_24[116];
    char *f_152;
};

void WindowNotify(int window, int b, struct Page *page, int d, int e) __asm__("FUN_08a597b4");
int initHeap(void *heap) __asm__("FUN_08a6d1f0");
int viewCreateChild(struct ViewState *view, int arg, int flags) __asm__("FUN_08a4ea9c");
void viewInit2(void) __asm__("FUN_08a56ba4");
void viewCall08a56c08(void) __asm__("FUN_08a56c08");
void releasePainter(void) __asm__("FUN_08a56bc8");
void viewCall08a56cb4(void) __asm__("FUN_08a56cb4");
void holderAcquire(void) __asm__("FUN_08a56e30");
void holderCall08a56e5c(void) __asm__("FUN_08a56e5c");
void viewSetField(void) __asm__("FUN_08a57050");
int cssMediaMask(char *env, int media) __asm__("FUN_08a78b40");

void eventReset(struct Event *event) __asm__("FUN_08a45b24");
void eventReset(struct Event *event)
{
    event->f_2 = 0;
    event->f_0 = 0;
    event->f_8 = 0;
    event->f_4 = 0;
    event->f_12 = 0;
}

void pageNotify0(struct PageRequest *request) __asm__("FUN_08a467c8");
void pageNotify0(struct PageRequest *request)
{
    struct Page *page = request->page;

    WindowNotify(page->window, -1, page, 0, 0);
}

void pageNotify1(struct PageRequest *request) __asm__("FUN_08a467f4");
void pageNotify1(struct PageRequest *request)
{
    struct Page *page = request->page;

    WindowNotify(page->window, -1, page, 0, 1);
}

void viewRecordInit(struct ViewRecord *record, int value) __asm__("FUN_08a4ab90");
void viewRecordInit(struct ViewRecord *record, int value)
{
    record->f_0 = 10;
    record->f_4 = -1;
    record->f_8 = 1280;
    record->f_16 = 0;
    record->f_20 = 0;
    record->f_24 = 0;
    record->f_28 = 0;
    record->f_12 = value;
    record->f_32 = 2;
}

int heapOwnerInit(struct HeapOwner *owner, int b, int c, int d) __asm__("FUN_08a4abd0");
int heapOwnerInit(struct HeapOwner *owner, int b, int c, int d)
{
    owner->f_40 = 0;
    owner->f_36 = 0;
    owner->f_44 = 0;
    owner->f_48 = 0;
    owner->f_52 = 0;
    owner->f_56 = 0;
    owner->f_60 = 0;
    owner->f_64 = 0;
    owner->f_0 = b;
    owner->f_4 = c;
    owner->f_8 = d;
    return initHeap(&owner->heap);
}

int viewCreateChild6016(struct ViewState *view) __asm__("FUN_08a4ece8");
int viewCreateChild6016(struct ViewState *view)
{
    return viewCreateChild(view, view->f_6016, 1);
}

void painterHooksInit(int owner, struct PainterHooks *hooks) __asm__("FUN_08a56dfc");
void painterHooksInit(int owner, struct PainterHooks *hooks)
{
    hooks->f_4 = viewInit2;
    hooks->f_8 = viewCall08a56c08;
    hooks->owner = owner;
    hooks->release = releasePainter;
    hooks->f_16 = viewCall08a56cb4;
}

void holderHooksInit(int owner, struct HolderHooks *hooks) __asm__("FUN_08a57068");
void holderHooksInit(int owner, struct HolderHooks *hooks)
{
    hooks->acquire = holderAcquire;
    hooks->f_8 = holderCall08a56e5c;
    hooks->owner = owner;
    hooks->f_12 = viewSetField;
}

int cssSetMedia(struct CssEnv *env, int media) __asm__("FUN_08a59ba8");
int cssSetMedia(struct CssEnv *env, int media)
{
    env->media = media;
    return env->mask = cssMediaMask(env->f_152 + 42504, media);
}
