/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct PageRoot {
    int f_0;
};

struct Browser {
    char pad_0[152];
    int f_152;
    char pad_9c[84];
    struct DomPage *page;
};

struct DomPage {
    char pad_0[5936];
    struct Browser *browser;
};

struct DomFrame {
    char pad_0[28];
    struct PageRoot **root;
    char pad_20[8];
    struct DomPage *page;
    char pad_2c[16];
    int child;
};

struct Filters {
    char pad_0[40];
    struct DomPage *page;
    char pad_2c[56];
    int f_100;
    int f_104;
    int f_108;
    int f_112;
};

struct NodeSpan {
    short offset;
    char pad_2[10];
    int start;
};

struct NodeDefaults {
    char pad_0[16];
    const char *f_16;
    const char *f_20;
    const char *f_24;
    const char *f_28;
    const char *f_32;
    const char *f_36;
};

struct ViewMetrics {
    char pad_0[436];
    int f_436;
    char pad_1b8[20];
    int f_460;
};

struct Rect {
    int x;
    int y;
    int width;
    int height;
};

void BrowserNotify3(int browser, struct DomPage *page) __asm__("FUN_08a49344");
int rootAttachChild(struct PageRoot *root, int child) __asm__("FUN_08a454ec");
extern const char g_nfEmptyNode[] __asm__("d_0977b0e0");
extern const char g_nfDefault_2[] __asm__("d_0977b068");
extern const char g_nfDefault_1[] __asm__("d_0977afe4");
extern const char g_nfDefault_3[] __asm__("d_0977af74");
extern const char g_nfDefault_4[] __asm__("d_0977af40");
extern const char g_nfDefault_5[] __asm__("d_0977aedc");

int nodeSpanEnd(void *node, struct NodeSpan *span) __asm__("FUN_08a99856");
int nodeSpanEnd(void *node, struct NodeSpan *span)
{
    return span->offset + span->start;
}

int frameAttach(struct DomFrame *frame) __asm__("FUN_08a9c0e0");
int frameAttach(struct DomFrame *frame)
{
    struct DomPage *page = frame->page;

    BrowserNotify3(page->browser->f_152, page);
    return rootAttachChild(*frame->root, frame->child);
}

void filtersAdd(struct Filters *filters, int b, int c, int d, int e) __asm__("FUN_08ac511c");
void filtersAdd(struct Filters *filters, int b, int c, int d, int e)
{
    struct DomPage *page = filters->page;

    page->browser->page = page;
    filters->f_100 = b;
    filters->f_104 = c;
    filters->f_108 = d;
    filters->f_112 = e;
}

void nodeDefaultsInit(struct NodeDefaults *node) __asm__("FUN_08ad5b58");
void nodeDefaultsInit(struct NodeDefaults *node)
{
    node->f_16 = g_nfEmptyNode;
    node->f_20 = g_nfDefault_2;
    node->f_24 = g_nfDefault_1;
    node->f_28 = g_nfDefault_3;
    node->f_32 = g_nfDefault_4;
    node->f_36 = g_nfDefault_5;
}

int rectSet(struct Rect *rect, int x, int y, int width, int height) __asm__("FUN_08aeeb24");
int rectSet(struct Rect *rect, int x, int y, int width, int height)
{
    rect->x = x;
    rect->y = y;
    rect->width = width;
    rect->height = height;
    return 1;
}

void rectOffset(struct Rect *rect, int dx, int dy) __asm__("FUN_08aeefb8");
void rectOffset(struct Rect *rect, int dx, int dy)
{
    rect->x += dx;
    rect->y += dy;
}

int rectGrow(struct Rect *rect, int dx, int dy) __asm__("FUN_08aeefea");
int rectGrow(struct Rect *rect, int dx, int dy)
{
    rect->width += dx;
    rect->height += dy;
    return 1;
}

void viewMetricsReset(struct ViewMetrics *view) __asm__("FUN_08b01414");
void viewMetricsReset(struct ViewMetrics *view)
{
    view->f_436 = 0xffffff;
    view->f_460 = 0;
}
