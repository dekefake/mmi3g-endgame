/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct WindowData {
    char pad_0[8];
    int f_8;
};

struct Window {
    char pad_0[164];
    int f_164;
};

struct ListRequest {
    char pad_0[4];
    int value;
};

struct Ui {
    char pad_0[32];
    int popup;
    int previous;
};

struct MainView {
    char pad_0[328];
    void *window;
};

struct PainterCalls {
    char pad_0[192];
    int (*f_192)(int b, int c, int d, int e);
    int (*f_196)(int b, int c, int d, int e);
};

struct Painter {
    char pad_0[128];
    struct PainterCalls *calls;
};

struct PainterOwner {
    char pad_0[5936];
    struct Painter *painter;
};

struct WindowData *WindowLockData(int window) __asm__("FUN_08a36d04");
void WindowUnlockData(int window) __asm__("FUN_08a36d24");
struct Window *WindowLock(int window) __asm__("FUN_08a36d3c");
void WindowUnlock(int window) __asm__("FUN_08a36d54");

int windowDataSet8(int window, int value) __asm__("FUN_08a2328c");
int windowDataSet8(int window, int value)
{
    WindowLockData(window)->f_8 = value;
    WindowUnlockData(window);
    return 1;
}

int windowSet164(int window, struct ListRequest *request) __asm__("FUN_08a2af58");
int windowSet164(int window, struct ListRequest *request)
{
    WindowLock(window)->f_164 = request->value;
    WindowUnlock(window);
    return 1;
}

void uiOpenPopup(struct Ui *ui, int popup) __asm__("FUN_08a312aa");
void uiOpenPopup(struct Ui *ui, int popup)
{
    ui->previous = ui->popup;
    ui->popup = popup;
}

void uiClosePopup(struct Ui *ui) __asm__("FUN_08a312c0");
void uiClosePopup(struct Ui *ui)
{
    ui->popup = ui->previous;
    ui->previous = 0;
}

void *viewWindow(struct MainView *view) __asm__("FUN_08a38384");
void *viewWindow(struct MainView *view)
{
    return view->window;
}

int painterCall192(struct PainterOwner *owner, int b, int c, int d, int e) __asm__("FUN_08a3ff90");
int painterCall192(struct PainterOwner *owner, int b, int c, int d, int e)
{
    return owner->painter->calls->f_192(b, c, d, e);
}

int painterCall196(struct PainterOwner *owner, int b, int c, int d) __asm__("FUN_08a3ffbc");
int painterCall196(struct PainterOwner *owner, int b, int c, int d)
{
    return owner->painter->calls->f_196(b, c, d, d);
}
