/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
typedef struct StateElement StateElement;

struct StateElement {
    char **document;
    int flags;
    char unknown8[120];
    void *node;
    char unknown132[56];
    StateElement *parent;
    char unknown192[16];
    int reference;
    char unknown212[2756];
    struct StateView *view;
    char unknown2972[4];
    int store[1];
};

typedef struct StateView {
    char unknown0[28];
    char *handler;
    char unknown32[280];
    unsigned int flags;
} StateView;

int acceptsInput(StateElement *element) __asm__("FUN_08a50258");
void markChanged(void *store) __asm__("FUN_08a87314");
void notifyParents(StateElement *element) __asm__("FUN_08a4fcf4");
int readStyle(void *a, void *b, int kind, int *x, int *y) __asm__("FUN_08a3fbe8");
int readSpacing(void *element, int *spacing) __asm__("FUN_08a508b0");
int readSpacing(void *element, int *spacing)
{
    if (!readStyle(element, element, 4, spacing, spacing + 1))
        return 0;
    return readStyle(element, element, 71, spacing + 2, spacing + 3);
}

typedef struct Clock {
    int seconds;
    int fraction;
} Clock;

typedef struct Timer {
    int unknown0;
    int timeout;
} Timer;

int readClock(Clock *now) __asm__("FUN_08a69f3c");
int timerExpired(Timer **timer, Clock *start) __asm__("FUN_08a563ec");
int timerExpired(Timer **timer, Clock *start)
{
    Clock now;
    int elapsed;

    if ((*timer)->timeout < 0)
        return 0;
    if ((*timer)->timeout == 0)
        return 1;
    readClock(&now);
    elapsed = now.seconds - start->seconds;
    if (now.fraction < start->fraction)
        elapsed--;
    return elapsed >= (*timer)->timeout;
}

typedef struct ViewState {
    char unknown0[32];
    unsigned short flags;
} ViewState;

typedef struct Redirect {
    char unknown0[24];
    void *request;
    int unknown28;
    unsigned short flags;
} Redirect;

void abortRequest(void *request) __asm__("FUN_08b8c9cc");
void clearRedirect(Redirect **ref) __asm__("FUN_08a6755c");
void clearRedirect(Redirect **ref)
{
    Redirect *redirect = *ref;

    redirect->flags &= ~0x40;
    redirect->flags &= ~2;
    redirect->flags &= ~8;
    redirect->flags &= ~0x2000;
    if (redirect->request)
        abortRequest(redirect->request);
}

typedef struct StyleKey {
    void *name;
    int unknown4;
    short unknown8;
    short size;
} StyleKey;

typedef struct StyleOwner {
    void **document;
    char unknown4[156];
    void *base;
    char unknown164[5848];
    void *baseStyles;
    void *styles;
} StyleOwner;

int addStyle(void *browser, StyleKey *key, int size, void *styles) __asm__("FUN_08a45a5c");
int elementStyle(StyleOwner *owner, StyleKey *key, int inherited) __asm__("FUN_08a4ed70");
int elementStyle(StyleOwner *owner, StyleKey *key, int inherited)
{
    if (inherited && !owner->base)
        return 0;
    return addStyle(*owner->document, key, key->size, inherited ? owner->baseStyles : owner->styles);
}

typedef struct ScriptEvent {
    int target;
    void *element;
    int result;
    int cancelable;
    void *data;
    int proceed;
} ScriptEvent;

int dispatchEvent(void *element, void *view, int kind, ScriptEvent *event) __asm__("FUN_08a4bbe8");
int sendScriptEvent(void *element, void *view, void *target, int cancelable, void *data, int *result) __asm__("FUN_08a4cb58");
int sendScriptEvent(void *element, void *view, void *target, int cancelable, void *data, int *result)
{
    ScriptEvent event;

    event.target = -1;
    event.element = target;
    event.result = 0;
    event.cancelable = cancelable != 0;
    event.data = data;
    event.proceed = 1;
    dispatchEvent(element, view, 1, &event);
    if (result)
        *result = event.result;
    return event.proceed;
}

typedef struct MainView {
    char unknown0[4];
    unsigned int flags;
} MainView;

typedef struct ViewRoot {
    char unknown0[5312];
    int region[143];
    int unknown5884[13];
    MainView *view;
} ViewRoot;

void clearRegion(void *region) __asm__("FUN_08b034ec");
void *viewWindow(MainView *view) __asm__("FUN_08a38384");
void redrawWindow(void *window, MainView *view, ViewRoot *root) __asm__("FUN_08a314cc");
int resetRegion(ViewRoot *root) __asm__("FUN_08a50854");
int resetRegion(ViewRoot *root)
{
    clearRegion(root->region);
    if ((root->view->flags >> 9) & 1)
        redrawWindow(viewWindow(root->view), root->view, root);
    return 1;
}
