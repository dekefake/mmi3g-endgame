/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "items.h"

struct marginChange {
    int old[4];
    int shrunk[4];
};

int newMargins(struct itemHeap *heap) __asm__("FUN_08ad1380");
int newMargins(struct itemHeap *heap)
{
    int item = allocItem(heap, sizeof(struct margins));
    struct margins *m;

    if (!item)
        return 0;
    m = ITEM(heap, item);
    m->left = 0;
    m->right = 0;
    m->top = 0;
    m->bottom = 0;
    return item;
}

int setLeftMargin(struct itemHeap *heap, int box, int value, struct marginChange *change) __asm__("FUN_08ad13d0");
int setLeftMargin(struct itemHeap *heap, int box, int value, struct marginChange *change)
{
    int item;
    struct item13 *p;
    struct margins *m;

    change->old[0] = -1;
    change->shrunk[0] = 0;
    p = ITEM(heap, box);
    item = p->margins;
    if (!item && value) {
        item = newMargins(heap);
        if (!item)
            return 0;
        p = ITEM(heap, box);
        p->margins = item;
    }
    if (item) {
        m = ITEM(heap, item);
        if (value >= 0) {
            if (m->left > value)
                change->shrunk[0] = 1;
            if (m->left != value) {
                change->old[0] = m->left;
                m->left = value;
            }
        }
    }
    return 1;
}

int setRightMargin(struct itemHeap *heap, int box, int value, struct marginChange *change) __asm__("FUN_08ad1488");
int setRightMargin(struct itemHeap *heap, int box, int value, struct marginChange *change)
{
    int item;
    struct item13 *p;
    struct margins *m;

    change->old[1] = -1;
    change->shrunk[1] = 0;
    p = ITEM(heap, box);
    item = p->margins;
    if (!item && value) {
        item = newMargins(heap);
        if (!item)
            return 0;
        p = ITEM(heap, box);
        p->margins = item;
    }
    if (item) {
        m = ITEM(heap, item);
        if (value >= 0) {
            if (m->right > value)
                change->shrunk[1] = 1;
            if (m->right != value) {
                change->old[1] = m->right;
                m->right = value;
            }
        }
    }
    return 1;
}

int setTopMargin(struct itemHeap *heap, int box, int value, struct marginChange *change) __asm__("FUN_08ad1540");
int setTopMargin(struct itemHeap *heap, int box, int value, struct marginChange *change)
{
    int item;
    struct item13 *p;
    struct margins *m;

    change->old[2] = -1;
    change->shrunk[2] = 0;
    p = ITEM(heap, box);
    item = p->margins;
    if (!item && value) {
        item = newMargins(heap);
        if (!item)
            return 0;
        p = ITEM(heap, box);
        p->margins = item;
    }
    if (item) {
        m = ITEM(heap, item);
        if (value >= 0) {
            if (m->top > value)
                change->shrunk[2] = 1;
            if (m->top != value) {
                change->old[2] = m->top;
                m->top = value;
            }
        }
    }
    return 1;
}

int setBottomMargin(struct itemHeap *heap, int box, int value, struct marginChange *change) __asm__("FUN_08ad15f8");
int setBottomMargin(struct itemHeap *heap, int box, int value, struct marginChange *change)
{
    int item;
    struct item13 *p;
    struct margins *m;

    change->old[3] = -1;
    change->shrunk[3] = 0;
    p = ITEM(heap, box);
    item = p->margins;
    if (!item && value) {
        item = newMargins(heap);
        if (!item)
            return 0;
        p = ITEM(heap, box);
        p->margins = item;
    }
    if (item) {
        m = ITEM(heap, item);
        if (value >= 0) {
            if (m->bottom > value)
                change->shrunk[3] = 1;
            if (m->bottom != value) {
                change->old[3] = m->bottom;
                m->bottom = value;
            }
        }
    }
    return 1;
}

int adjustTopMargin(struct itemHeap *heap, int box, int delta) __asm__("FUN_08ad16b0");
int adjustTopMargin(struct itemHeap *heap, int box, int delta)
{
    int item;
    struct item13 *p;
    struct margins *m;

    p = ITEM(heap, box);
    item = p->margins;
    if (!item && delta) {
        item = newMargins(heap);
        if (!item)
            return 0;
        p = ITEM(heap, box);
        p->margins = item;
    }
    if (item) {
        m = ITEM(heap, item);
        m->top += delta;
        if (m->top < 0)
            m->top = 0;
    }
    return 1;
}

int newLineMargins(struct itemHeap *heap) __asm__("FUN_08ad1aa4");
int newLineMargins(struct itemHeap *heap)
{
    int item = allocItem(heap, sizeof(struct lineMargins));
    struct lineMargins *m;

    if (!item)
        return 0;
    m = ITEM(heap, item);
    m->left = 0;
    m->right = 0;
    m->top = 0;
    m->bottom = 0;
    m->above = 0;
    m->below = 0;
    return item;
}

int setLineLeftMargin(struct itemHeap *heap, int box, int value, struct marginChange *change) __asm__("FUN_08ad1af8");
int setLineLeftMargin(struct itemHeap *heap, int box, int value, struct marginChange *change)
{
    int item;
    struct item21 *p;
    struct lineMargins *m;

    change->old[0] = -1;
    change->shrunk[0] = 0;
    p = ITEM(heap, box);
    item = p->margins;
    if (!item && value) {
        item = newLineMargins(heap);
        if (!item)
            return 0;
        p = ITEM(heap, box);
        p->margins = item;
    }
    if (item) {
        m = ITEM(heap, item);
        if (value >= 0) {
            if (m->left > value)
                change->shrunk[0] = 1;
            if (m->left != value) {
                change->old[0] = m->left;
                m->left = value;
            }
        }
    }
    return 1;
}

int setLineRightMargin(struct itemHeap *heap, int box, int value, struct marginChange *change) __asm__("FUN_08ad1ba8");
int setLineRightMargin(struct itemHeap *heap, int box, int value, struct marginChange *change)
{
    int item;
    struct item21 *p;
    struct lineMargins *m;

    change->old[1] = -1;
    change->shrunk[1] = 0;
    p = ITEM(heap, box);
    item = p->margins;
    if (!item && value) {
        item = newLineMargins(heap);
        if (!item)
            return 0;
        p = ITEM(heap, box);
        p->margins = item;
    }
    if (item) {
        m = ITEM(heap, item);
        if (value >= 0) {
            if (m->right > value)
                change->shrunk[1] = 1;
            if (m->right != value) {
                change->old[1] = m->right;
                m->right = value;
            }
        }
    }
    return 1;
}

int setLineTopMargin(struct itemHeap *heap, int box, int value, struct marginChange *change) __asm__("FUN_08ad1c58");
int setLineTopMargin(struct itemHeap *heap, int box, int value, struct marginChange *change)
{
    int item;
    struct item21 *p;
    struct lineMargins *m;

    change->old[2] = -1;
    change->shrunk[2] = 0;
    p = ITEM(heap, box);
    item = p->margins;
    if (!item && value) {
        item = newLineMargins(heap);
        if (!item)
            return 0;
        p = ITEM(heap, box);
        p->margins = item;
    }
    if (item) {
        m = ITEM(heap, item);
        if (value >= 0) {
            if (m->top > value)
                change->shrunk[2] = 1;
            if (m->top != value) {
                change->old[2] = m->top;
                m->top = value;
            }
        }
    }
    return 1;
}

int setLineBottomMargin(struct itemHeap *heap, int box, int value, struct marginChange *change) __asm__("FUN_08ad1d08");
int setLineBottomMargin(struct itemHeap *heap, int box, int value, struct marginChange *change)
{
    int item;
    struct item21 *p;
    struct lineMargins *m;

    change->old[3] = -1;
    change->shrunk[3] = 0;
    p = ITEM(heap, box);
    item = p->margins;
    if (!item && value) {
        item = newLineMargins(heap);
        if (!item)
            return 0;
        p = ITEM(heap, box);
        p->margins = item;
    }
    if (item) {
        m = ITEM(heap, item);
        if (value >= 0) {
            if (m->bottom > value)
                change->shrunk[3] = 1;
            if (m->bottom != value) {
                change->old[3] = m->bottom;
                m->bottom = value;
            }
        }
    }
    return 1;
}

int growLineMargins(struct itemHeap *heap, int line, int below, int above) __asm__("FUN_08ad1db8");
int growLineMargins(struct itemHeap *heap, int line, int below, int above)
{
    int item;
    struct item21 *p;
    struct lineMargins *m;

    if (below > 0 || above > 0) {
        p = ITEM(heap, line);
        item = p->margins;
        if (!item) {
            item = newLineMargins(heap);
            if (!item)
                return 0;
            p = ITEM(heap, line);
            p->margins = item;
        }
        m = ITEM(heap, item);
        if (m->below < below)
            m->below = below;
        if (m->above < above)
            m->above = above;
    }
    return 1;
}
