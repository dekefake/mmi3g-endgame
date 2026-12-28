/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */

void drawElement(void) __asm__("FUN_08a599f8");
void layoutElement(void) __asm__("FUN_08a59640");
void clearElement(void *base, void *context) __asm__("FUN_08a56624");

typedef struct ElementRoot {
    void *document;
    void *owner;
    int pages[41];
    int count;
    int first;
    int second;
    int third;
    int width;
    int height;
    int unknown196;
    int unknown200;
    void (*draw)(void);
    void (*layout)(void);
} ElementRoot;

void elementInit(ElementRoot *root, void *document, void *owner, void *context) __asm__("FUN_08a570cc");
void elementInit(ElementRoot *root, void *document, void *owner, void *context)
{
    root->count = 0;
    root->second = -1;
    root->first = -1;
    root->third = -1;
    root->document = document;
    root->owner = owner;
    root->width = 332;
    root->height = 0;
    root->unknown196 = 0;
    root->unknown200 = 0;
    root->draw = drawElement;
    root->layout = layoutElement;
    clearElement(root->pages, context);
}

typedef struct FrameElement {
    char unknown0[4];
    int flags;
    char unknown8[152];
    struct FrameElement *root;
    char unknown164[24];
    struct FrameElement *parent;
    char unknown192[52];
    struct FrameElement *current;
} FrameElement;

FrameElement *nextFocusable(FrameElement *frame, FrameElement *from) __asm__("FUN_08a582ec");
FrameElement *nextFocusable(FrameElement *frame, FrameElement *from)
{
    FrameElement *root;
    FrameElement *parent;

    if (!from)
        from = frame->current;
    root = frame->root;
    if (!from || from == root)
        return 0;
    for (;;) {
        parent = from->parent;
        if (!parent || parent == from)
            return 0;
        if (!(parent->flags & 12))
            return parent;
        if (parent == root)
            return 0;
        from = parent;
    }
}

typedef struct Styler {
    void *unknown0;
    char unknown4[196];
    void (*measure)(void *a, void *b, void *c, void *d, void *e);
} Styler;

typedef struct StylerRef {
    Styler *styler;
} StylerRef;

void measureText(StylerRef *ref, void *a, void *b, void *c, void *d) __asm__("FUN_08a58174");
void measure(StylerRef *ref, void *a, void *b, void *c, void *d) __asm__("FUN_08a582ac");
void measure(StylerRef *ref, void *a, void *b, void *c, void *d)
{
    Styler *styler = ref->styler;

    if (styler->measure)
        styler->measure(ref, a, b, c, d);
    else
        measureText(ref, a, b, c, d);
}
