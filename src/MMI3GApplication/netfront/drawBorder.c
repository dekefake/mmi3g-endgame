/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "items.h"

struct background {
    int x0;
    int image;
    int x8[4];
    int repeat;
};

struct boxStyle {
    int x0[4];
    struct background background;
    int color;
    int borderStyle[4];
    int borderColor[4];
    int x50[4];
    int outlineStyle;
    int outlineColor;
    int outlineWidth;
    int outlineOffset;
};

struct drawnBox {
    const struct itemType *type;
    int x4[5];
    struct itemRect rect;
};

struct drawnItem {
    int canvas;
    int x4[9];
    struct drawnBox *item;
    int line;
    struct {
        int x0[5];
        unsigned flags;
    } *style;
    int x34[8];
    int regions;
    int x58[4];
    unsigned flags;
    int x6c[16];
    int outlined;
};

struct regionList {
    int x0[2];
    struct itemHeap heap;
};

struct region {
    struct itemRect rect;
    int kind;
};

struct theme {
    int x0[384];
    int selectColor;
    int textColor;
    int buttonColor;
    int fieldColor;
};

struct itemOrigin;

void clipRect(struct view *view, int canvas, struct itemRect *rect) __asm__("FUN_08a3f9dc");
void growRect(struct itemRect *rect, int x, int y) __asm__("FUN_08aef008");
int isRectEmpty(struct itemRect *rect) __asm__("FUN_08aeebc0");
void copyRect(struct itemRect *to, struct itemRect *from) __asm__("FUN_08aeeb60");
void drawBorder(struct view *view, int canvas, struct itemRect *outer, struct itemRect *inner, int *styles, int *colors) __asm__("FUN_08a3f73c");
void fillRect(struct view *view, int canvas, struct itemRect *rect, int color) __asm__("FUN_08a3f5a4");
void drawRoundRect(struct view *view, int canvas, struct itemRect *rect, int color) __asm__("FUN_08a3f7c0");
void drawBackground(struct browser *browser, int canvas, struct itemRect *outer, struct itemRect *inner, struct background *background) __asm__("FUN_08a92714");
void adjustField(struct itemHeap *heap, struct drawnBox *box, int color, struct itemRect *rect) __asm__("FUN_08ac9978");
struct boxStyle *lockItemStyle(struct itemHeap *heap, int line) __asm__("FUN_08ad1044");
void releaseLineStyle(struct itemHeap *heap, int line) __asm__("FUN_08ad1094");
void setOrigin(struct itemOrigin *origin, int item) __asm__("FUN_08a6d054");

void drawOutline(struct itemHeap *heap, int canvas, struct itemRect *rect, int width, int style, int color, int offset) __asm__("FUN_08abbac8");
void drawOutline(struct itemHeap *heap, int canvas, struct itemRect *rect, int width, int style, int color, int offset)
{
    struct itemRect outer, inner;
    int styles[4], colors[4];
    int i;

    if (width <= 0)
        return;
    outer = *rect;
    growRect(&outer, -offset, -offset);
    inner = outer;
    growRect(&inner, -width, -width);
    if (inner.right <= 0 || inner.bottom <= 0)
        return;
    if (outer.right < 0) {
        outer.left += outer.right / 2;
        outer.right = 0;
    }
    if (outer.bottom < 0) {
        outer.top += outer.bottom / 2;
        outer.bottom = 0;
    }
    for (i = 0; i < 4; i++) {
        styles[i] = style;
        colors[i] = color;
    }
    drawBorder(heap->view, canvas, &inner, &outer, styles, colors);
}

void offsetInParent(struct itemHeap *heap, struct itemOrigin *origin, int item, int *x, int *y) __asm__("FUN_08abbbbc");
void offsetInParent(struct itemHeap *heap, struct itemOrigin *origin, int item, int *x, int *y)
{
    struct item13 *p;

    while ((item = ITEM_PARENT(heap, item)) != 0) {
        p = ITEM(heap, item);
        switch (p->type->kind) {
        case 10:
            *x -= p->rect.left;
            *y -= p->rect.top;
            continue;
        case 18:
            *x -= p->x20;
            *y -= p->x24[0];
            continue;
        case 16:
            break;
        default:
            continue;
        }
        break;
    }
    setOrigin(origin, item);
}

#define DIFFERENCE(a, b) ((a) - (b) > 0 ? (a) - (b) : (b) - (a))

static inline int brightness(unsigned color)
{
    int red = color >> 16 & 255;
    int green = color >> 8 & 255;
    int blue = color & 255;

    return (red * 299 + green * 587 + blue * 114) / 1000;
}

int readableColor(struct itemHeap *heap, int canvas, unsigned color, unsigned background) __asm__("FUN_08abbc88");
int readableColor(struct itemHeap *heap, int canvas, unsigned color, unsigned background)
{
    int threshold = heap->view->contrast;
    int text, back;

    if (threshold > 0 && color != 0xff000000) {
        back = brightness(background);
        text = brightness(color);
        if (DIFFERENCE(text, back) < threshold) {
            color = back < 125 ? 0xffffff : 0;
        }
    }
    return color;
}

void drawControl(struct itemHeap *heap, struct drawnItem *drawn, struct itemRect *rect) __asm__("FUN_08abbd60");
void drawControl(struct itemHeap *heap, struct drawnItem *drawn, struct itemRect *rect)
{
    struct browser *browser;
    struct itemRect r;
    int color;

    if (!(drawn->style->flags & 80) || isRectEmpty(&drawn->item->rect) || heap->flags & 4)
        return;
    browser = heap->browser;
    if (heap->view->frame) {
        struct item13 *p = ITEM((struct itemHeap *)browser, heap->view->frame);
        int hidden = p->flags & 0x2000000;
        if (hidden)
            return;
    }
    copyRect(&r, rect);
    switch (drawn->item->type->kind) {
    case 25:
        color = browser->theme->selectColor;
        adjustField(heap, drawn->item, color, &r);
        break;
    case 26:
        color = browser->theme->buttonColor;
        break;
    case 9:
        color = browser->theme->fieldColor;
        break;
    case 27:
        color = browser->theme->textColor;
        break;
    default:
        color = 0;
    }
    drawRoundRect(heap->view, drawn->canvas, &r, color);
}

void drawBox(struct itemHeap *heap, struct drawnItem *drawn, struct itemRect *outer, struct itemRect *inner, int always) __asm__("FUN_08abbe60");
void drawBox(struct itemHeap *heap, struct drawnItem *drawn, struct itemRect *outer, struct itemRect *inner, int always)
{
    struct boxStyle *style = lockItemStyle(heap, drawn->line);

    if (drawn->flags >> 9 & 1) {
        drawOutline(heap, drawn->canvas, outer, style->outlineWidth, style->outlineStyle, style->outlineColor, style->outlineOffset);
    } else {
        struct background *background = &style->background;

        if (style->color != 0xff000000)
            fillRect(heap->view, drawn->canvas, outer, style->color);
        if (style->background.image && (always || background->repeat == 112 || background->repeat == 113))
            drawBackground(heap->browser, drawn->canvas, outer, inner, background);
        if (outer->left != inner->left || outer->top != inner->top || outer->right != inner->right || outer->bottom != inner->bottom)
            drawBorder(heap->view, drawn->canvas, outer, inner, style->borderStyle, style->borderColor);
        if (style->outlineWidth > 0)
            drawn->outlined = 1;
    }
    releaseLineStyle(heap, drawn->line);
}

int addRegion(struct itemHeap *heap, struct drawnItem *drawn, int kind, struct itemRect *rect) __asm__("FUN_08abe508");
int addRegion(struct itemHeap *heap, struct drawnItem *drawn, int kind, struct itemRect *rect)
{
    struct itemHeap *regions = &heap->view->window->regions->heap;
    struct region *region;
    int item;

    if (!drawn->regions) {
        drawn->regions = allocItem(regions, 1);
        if (!drawn->regions)
            return 0;
    }
    item = allocItem(regions, 20);
    if (!item)
        return 0;
    clipRect(heap->view, drawn->canvas, rect);
    region = ITEM(regions, item);
    copyRect(&region->rect, rect);
    region->kind = kind;
    replaceItem(regions, drawn->regions, 0, item);
    return 1;
}
