/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct SkinSystem {
    char pad[1212];
    int imageCache;
};

struct SkinSource {
    int pad[4];
    int id;
};

struct FontMetrics {
    int pad0[2];
    int charset;
    int pad1[2];
    int style;
    int size;
};

struct WidgetClassDesc {
    void (*onCreate)(void);
    void (*onDestroy)(void);
    void (*onPaint)(void);
    int pad0[10];
    int flagsA;
    int pad1;
    int flagsB;
    int flagsC;
    int pad2[14];
};

int imageSlotAlloc(void) __asm__("FUN_08a3e09c");
int imageCacheLoad(int cache, int id, void *a2, void *a3, void *a4, void *a5, int slot) __asm__("FUN_08a3d840");
void imageSetOwner(int slot, void *owner) __asm__("FUN_08a3e168");
void imageSlotFree(int slot) __asm__("FUN_08a3e9a0");
int fontResolveCharset(void *ctx, int charset) __asm__("FUN_08a1fd30");
int slimMemcpy(void *dst, const void *src, int len) __asm__("FUN_08a6812a");
int fontConvertMetrics(void *dst, int charset, int style, int size, void *src) __asm__("FUN_08ba274c");
void imageGetSize(void *img, int *w, int *h) __asm__("FUN_08a3e430");
int imageSetMargins(void *img, int left, int right, int top, int bottom) __asm__("FUN_08a3e0d8");
void *skinCreateImage(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6, void *cb) __asm__("FUN_08a1fdb8");
void imageSetMode(void *img, int mode) __asm__("FUN_08a3e408");
void imageSetFlag(void *img, int flag) __asm__("FUN_08a3e96c");

void skinCbStaticText(void) __asm__("FUN_08a2054c");
void skinMarginsStaticText(void) __asm__("FUN_08a3ee54");
void skinCbButton(void) __asm__("FUN_08a21684");
void skinMarginsButton(void) __asm__("FUN_08a3ea60");
void skinCbDropDown(void) __asm__("FUN_08a22930");
void skinMarginsDropDown(void) __asm__("FUN_08a3eb70");
void skinCbIcon(void) __asm__("FUN_08a257b4");
void skinMarginsIcon(void) __asm__("FUN_08a3ed7c");
void skinCbListBox(void) __asm__("FUN_08a2bc58");
void skinMarginsListBox(void) __asm__("FUN_08a3eff4");
void skinCbTextField(void) __asm__("FUN_08a2e0ec");
void skinMarginsTextField(void) __asm__("FUN_08a3f0e8");

int windowClassAlloc(void) __asm__("FUN_08a1ffd0");
int windowClassInit(int cls, int base, int extra) __asm__("FUN_08a20144");
void windowClassSetType(int cls, int type) __asm__("FUN_08a2000c");
void windowClassSetStyle(int cls, int style) __asm__("FUN_08a2001e");
void windowSystemAddClass(void *ws, int cls) __asm__("FUN_08a1faac");
void windowClassDescInit(struct WidgetClassDesc *desc) __asm__("FUN_08a20128");
void windowClassSetDesc(int cls, struct WidgetClassDesc *desc) __asm__("FUN_08a20054");
void windowClassFree(int cls) __asm__("FUN_08a1fb0c");
void iconOnCreate(void) __asm__("FUN_08a2545c");
void iconOnDestroy(void) __asm__("FUN_08a254c8");
void iconOnPaint(void) __asm__("FUN_08a255e4");

int Skin_loadImage(struct SkinSystem *sys, struct SkinSource *src, void *a2, void *a3, void *a4, void *a5, void *owner) __asm__("FUN_08a1fbd8");
int Skin_loadImage(struct SkinSystem *sys, struct SkinSource *src, void *a2, void *a3, void *a4, void *a5, void *owner)
{
    int slot = imageSlotAlloc();

    if (slot) {
        if (imageCacheLoad(sys->imageCache, src->id, a2, a3, a4, a5, slot)) {
            imageSetOwner(slot, owner);
        } else {
            imageSlotFree(slot);
            slot = 0;
        }
    }
    return slot;
}

int Skin_copyFontMetrics(void *ctx, void *dst, struct FontMetrics *src) __asm__("FUN_08a1fd50");
int Skin_copyFontMetrics(void *ctx, void *dst, struct FontMetrics *src)
{
    int charset = src->charset;
    int resolved = fontResolveCharset(ctx, charset);

    if (resolved == charset) {
        slimMemcpy(dst, src, 64);
    } else if (!fontConvertMetrics(dst, resolved, src->style, src->size, src)) {
        return 0;
    }
    return 1;
}

int Skin_applyMargins(void *a0, void *a1, void *src, void *img, int (*getInsets)(void *, int *, int *, int *, int *)) __asm__("FUN_08a1feac");
int Skin_applyMargins(void *a0, void *a1, void *src, void *img, int (*getInsets)(void *, int *, int *, int *, int *))
{
    int bottom, left, right, top;
    int width, height;
    int ok = getInsets(src, &left, &right, &top, &bottom);

    if (ok) {
        imageGetSize(img, &width, &height);
        imageSetMargins(img, left, width - right, top, height - bottom);
    }
    return ok;
}

int Skin_initStaticText(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08a20564");
int Skin_initStaticText(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    void *img = skinCreateImage(a0, a1, a2, a3, a4, 0, 0, (void *)skinCbStaticText);

    if (!img)
        return 0;
    if (!Skin_applyMargins(a0, a1, a2, img, (int (*)(void *, int *, int *, int *, int *))skinMarginsStaticText))
        imageSetMode(img, 3);
    return 1;
}

int Skin_initButton(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) __asm__("FUN_08a216bc");
int Skin_initButton(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6)
{
    void *img = skinCreateImage(a0, a1, a2, a3, a4, a5, a6, (void *)skinCbButton);

    if (!img)
        return 0;
    if (!Skin_applyMargins(a0, a1, a2, img, (int (*)(void *, int *, int *, int *, int *))skinMarginsButton))
        imageSetMode(img, 3);
    return 1;
}

int Skin_initDropDown(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08a22948");
int Skin_initDropDown(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    void *img = skinCreateImage(a0, a1, a2, a3, a4, 0, 0, (void *)skinCbDropDown);

    if (!img)
        return 0;
    if (!Skin_applyMargins(a0, a1, a2, img, (int (*)(void *, int *, int *, int *, int *))skinMarginsDropDown))
        imageSetMode(img, 3);
    return 1;
}

int IconWidget_registerClass(void *ws) __asm__("FUN_08a256d0");
int IconWidget_registerClass(void *ws)
{
    struct WidgetClassDesc desc;
    int cls = windowClassAlloc();
    int err;

    if (!cls)
        return 0;
    err = windowClassInit(cls, 0, 4);
    if (!err) {
        windowClassSetType(cls, 2);
        windowClassSetStyle(cls, 6);
        windowSystemAddClass(ws, cls);
        windowClassDescInit(&desc);
        desc.flagsA = err;
        desc.onCreate = iconOnCreate;
        desc.flagsB = err;
        desc.onDestroy = iconOnDestroy;
        desc.onPaint = iconOnPaint;
        desc.flagsC = err;
        windowClassSetDesc(cls, &desc);
        return 1;
    }
    windowClassFree(cls);
    return 0;
}

int Skin_initIcon(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08a257cc");
int Skin_initIcon(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    void *img = skinCreateImage(a0, a1, a2, a3, a4, 0, 0, (void *)skinCbIcon);
    int ok;

    if (!img) {
        ok = 0;
    } else {
        Skin_applyMargins(a0, a1, a2, img, (int (*)(void *, int *, int *, int *, int *))skinMarginsIcon);
        ok = 1;
    }
    return ok;
}

int Skin_initListBox(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08a2bc70");
int Skin_initListBox(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    void *img = skinCreateImage(a0, a1, a2, a3, a4, 0, 0, (void *)skinCbListBox);

    if (!img)
        return 0;
    if (!Skin_applyMargins(a0, a1, a2, img, (int (*)(void *, int *, int *, int *, int *))skinMarginsListBox))
        imageSetMode(img, 3);
    imageSetFlag(img, 1);
    return 1;
}

int Skin_initTextField(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08a2e104");
int Skin_initTextField(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    void *img = skinCreateImage(a0, a1, a2, a3, a4, 0, 0, (void *)skinCbTextField);

    if (!img)
        return 0;
    if (!Skin_applyMargins(a0, a1, a2, img, (int (*)(void *, int *, int *, int *, int *))skinMarginsTextField))
        imageSetMode(img, 3);
    return 1;
}
