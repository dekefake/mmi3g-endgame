/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct BrowserState {
    char pad_0[42796];
    void (*f_42796)(void);
    char pad_a730[35600];
    int f_78400;
};

struct BrowserPeer {
    char pad_0[108];
    struct BrowserState **state;
    char pad_70[136];
    int callback;
    int context;
};

struct ScrollerOwner {
    char pad_0[1856];
    int scroller;
};

struct BrowserWindow {
    char pad_0[136];
    struct ScrollerOwner ****f_136;
};

struct BrowserObject {
    char pad_0[736];
    struct BrowserWindow **f_736;
};

struct Store {
    char pad_0[16];
    short f_10;
};

struct StoreRef {
    char pad_0[4];
    struct Store *store;
    char pad_8[12];
    int id;
};

struct TypeFilter {
    int size;
    int mode;
    int kind;
    const char *extensions;
    int f_10;
    void (*f_14)(void);
    void (*f_18)(void);
    void (*f_1c)(void);
    void (*f_20)(void);
};

struct BrowserField192 {
    char pad_0[192];
    int f_192;
};

struct BrowserField28 {
    char pad_0[28];
    int f_28;
    char pad_20[4];
    int f_36;
    int f_40;
    int f_44;
    int f_48;
    int f_52;
    int f_56;
};

struct BrowserPeer *handleLock(int handle) __asm__("FUN_08b03e80");
void handleUnlock(int handle) __asm__("FUN_08b03ea8");
void browserCallback08bbf690(void) __asm__("FUN_08bbf690");
int Scroller_browser(int scroller) __asm__("FUN_08bb9fe2");
int browserCall08a0cf4c(struct BrowserObject *object, int b, int browser) __asm__("FUN_08a0cf4c");
char *poolLock(struct Store *store, int id) __asm__("FUN_08b04d18");
void browserCall10(void) __asm__("FUN_08a12464");
void browserCall11(void) __asm__("FUN_08a12480");
void browserCall12(void) __asm__("FUN_08a1249c");
void browserCall13(void) __asm__("FUN_08a124b8");
void browserHelper28(struct BrowserField28 *a, int b, int c) __asm__("FUN_08a1db98");

int browserGet78400(int handle) __asm__("FUN_08a01568");
int browserGet78400(int handle)
{
    struct BrowserPeer *peer = handleLock(handle);
    int value = (*peer->state)->f_78400;

    handleUnlock(handle);
    return value;
}

void browserSetCallback(int handle, int callback, int context) __asm__("FUN_08a0198c");
void browserSetCallback(int handle, int callback, int context)
{
    struct BrowserPeer *peer = handleLock(handle);

    peer->callback = callback;
    peer->context = context;
    (*peer->state)->f_42796 = browserCallback08bbf690;
    handleUnlock(handle);
}

int browserCall08a0cfa0(struct BrowserObject *object) __asm__("FUN_08a0cfa0");
int browserCall08a0cfa0(struct BrowserObject *object)
{
    return browserCall08a0cf4c(object, 0, Scroller_browser((***(*object->f_736)->f_136)->scroller));
}

int storeSet16(struct StoreRef *ref, int value) __asm__("FUN_08a120fc");
int storeSet16(struct StoreRef *ref, int value)
{
    char *page = poolLock(ref->store, ref->id);
    int old = *(int *)(page + ref->store->f_10 + 16);

    *(int *)(page + ref->store->f_10 + 16) = value;
    return old;
}

void TypeFilter_init(struct TypeFilter *filter, int mode, int kind, const char *extensions) __asm__("FUN_08a1252c");
void TypeFilter_init(struct TypeFilter *filter, int mode, int kind, const char *extensions)
{
    filter->size = sizeof(struct TypeFilter);
    filter->f_14 = browserCall10;
    filter->f_18 = browserCall11;
    filter->mode = mode;
    filter->f_1c = browserCall12;
    filter->kind = kind;
    filter->f_20 = browserCall13;
    filter->extensions = extensions;
    filter->f_10 = 0;
}

int browserGet192(struct BrowserField192 *a) __asm__("FUN_08a19140");
int browserGet192(struct BrowserField192 *a)
{
    return a->f_192;
}

void browserInit08a1dce0(struct BrowserField28 *a, int b, int c, int d, int e, int f, int g, int h, int i, int j) __asm__("FUN_08a1dce0");
void browserInit08a1dce0(struct BrowserField28 *a, int b, int c, int d, int e, int f, int g, int h, int i, int j)
{
    browserHelper28(a, b, c);
    a->f_48 = d;
    a->f_28 = j;
    a->f_52 = e;
    a->f_44 = f;
    a->f_56 = h;
    a->f_36 = g;
    a->f_40 = i;
}
