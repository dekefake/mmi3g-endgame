/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "items.h"

extern const struct itemType d_0977aea4;
extern const struct itemType d_0977ae9c;
extern const struct itemType d_0977ae84;
extern const struct itemType d_0977ae7c;
extern const struct itemType d_0977ae74;
extern const struct itemType d_0977ae64;
extern const struct itemType d_0977ae5c;
extern const struct itemType d_0977ae54;
extern const struct itemType d_0977ae4c;
extern const struct itemType d_0977ae44;
extern const struct itemType d_0977ae3c;
extern const struct itemType d_0977ae34;
extern const struct itemType d_0977ae2c;
extern const struct itemType d_0977ae24;
extern const struct itemType d_0977ae1c;
extern const struct itemType d_0977ae14;
extern const struct itemType d_0977ae0c;
extern const struct itemType d_0977adec;
extern const struct itemType d_0977ade4;
extern const struct itemType d_0977addc;
extern const struct itemType d_0977adb4;
extern const struct itemType d_0977adbc;
extern const struct itemType d_0977adac;
extern const struct itemType d_0977ada4;
extern const struct itemType d_0977ad9c;
extern const struct itemType d_0977ad94;
extern const struct itemType d_0977ad64;
extern const struct itemType d_0977ad5c;
extern const struct itemType d_0977ad54;
extern const struct itemType d_0977ad4c;
extern const struct itemType d_0977ad3c;
extern const struct itemType d_0977ad34;
extern const struct itemType d_0977ad2c;
extern const struct itemType d_0977ad24;
extern const struct itemType d_0977ae04, d_0977adfc, d_0977adf4, d_0977ad14, d_0977ad7c, d_0977ad74, d_0977ad6c;

int newItem4(struct itemHeap *heap, int x4, int x8, int xc, int x10) __asm__("FUN_08acf938");
int newItem4(struct itemHeap *heap, int x4, int x8, int xc, int x10)
{
    int item = allocItem(heap, 20);
    struct item4 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977aea4;
        p->x4 = x4;
        p->x8 = x8;
        p->xc = xc;
        p->x10 = x10;
    }
    return item;
}

int newItem5(struct itemHeap *heap, int x4, int x8, int xc, int x10, int x14) __asm__("FUN_08acf9a0");
int newItem5(struct itemHeap *heap, int x4, int x8, int xc, int x10, int x14)
{
    int item = allocItem(heap, 40);
    struct item5 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977ae9c;
        p->x4 = x4;
        p->x8 = x8;
        p->xc = xc;
        p->x10 = x10;
        p->x14 = x14;
    }
    return item;
}

int newItem8(struct itemHeap *heap, int x4, int x28) __asm__("FUN_08acfab4");
int newItem8(struct itemHeap *heap, int x4, int x28)
{
    int item = allocItem(heap, 44);
    struct item8 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977ae84;
        p->x4 = x4;
        p->x28 = x28;
        setItemRect(&p->x8, 0, ITEM_LENGTH_UNSET, 0, 0);
    }
    return item;
}

int newItem10(struct itemHeap *heap, int xc, unsigned flags, int x4) __asm__("FUN_08acfb30");
int newItem10(struct itemHeap *heap, int xc, unsigned flags, int x4)
{
    int item = allocItem(heap, 40);
    struct item10 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = flags >> 30 & 1 ? &d_0977ae7c : &d_0977ae74;
        p->x4 = x4;
        p->x8 = 0;
        p->xc = xc;
        p->x10 = 0;
        p->x14 = 0;
        p->x18 = 0;
    }
    return item;
}

int newItem11(struct itemHeap *heap) __asm__("FUN_08acfbfc");
int newItem11(struct itemHeap *heap)
{
    int item = allocItem(heap, 24);
    struct item11 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977ae64;
        p->x4 = 0;
        p->x8 = ITEM_LENGTH_UNSET;
        p->xc = ITEM_LENGTH_MAX;
        p->x10 = ITEM_LENGTH_UNSET;
        p->x14 = -1;
    }
    return item;
}

int newItem12(struct itemHeap *heap, int x4, unsigned flags) __asm__("FUN_08acfc64");
int newItem12(struct itemHeap *heap, int x4, unsigned flags)
{
    int item = allocItem(heap, 68);
    struct item12 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = flags >> 30 & 1 ? &d_0977ae5c : &d_0977ae54;
        p->x4 = x4;
        p->x8 = 0;
        p->x24 = 0;
        p->x28 = 0;
        p->x2c = 0;
        p->x30 = 0;
        p->x34 = 0;
        p->x38 = 0;
        p->x3c = 0;
        p->x40 = 0;
    }
    return item;
}

int newItem13(struct itemHeap *heap, unsigned flags) __asm__("FUN_08acfce8");
int newItem13(struct itemHeap *heap, unsigned flags)
{
    int item = allocItem(heap, 196);
    struct item13 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = flags >> 30 & 1 ? &d_0977ae4c : &d_0977ae44;
        p->xc0 = 0;
    }
    return item;
}

int newItem14(struct itemHeap *heap) __asm__("FUN_08acfd58");
int newItem14(struct itemHeap *heap)
{
    int item = allocItem(heap, 180);
    struct item14 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977ae3c;
    }
    return item;
}

int newItem15(struct itemHeap *heap, unsigned flags) __asm__("FUN_08acfda4");
int newItem15(struct itemHeap *heap, unsigned flags)
{
    int item = allocItem(heap, 8);
    struct item15 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = flags >> 30 & 1 ? &d_0977ae34 : &d_0977ae2c;
        p->x4 = 1;
    }
    return item;
}

int newItem16(struct itemHeap *heap, unsigned flags) __asm__("FUN_08acfe10");
int newItem16(struct itemHeap *heap, unsigned flags)
{
    int item = allocItem(heap, 4);
    struct item16 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = flags >> 30 & 1 ? &d_0977ae24 : &d_0977ae1c;
    }
    return item;
}

int newItem17(struct itemHeap *heap, unsigned flags) __asm__("FUN_08acfe78");
int newItem17(struct itemHeap *heap, unsigned flags)
{
    int item = allocItem(heap, 88);
    struct item17 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = flags >> 30 & 1 ? &d_0977ae14 : &d_0977ae0c;
        p->x4 = 1;
        p->x8 = 1;
    }
    return item;
}

int newItem21(struct itemHeap *heap, int x18) __asm__("FUN_08acffe4");
int newItem21(struct itemHeap *heap, int x18)
{
    int item = allocItem(heap, 32);
    struct item21 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977adec;
        p->x18 = x18;
        p->margins = 0;
    }
    return item;
}

int newItem22(struct itemHeap *heap) __asm__("FUN_08ad003c");
int newItem22(struct itemHeap *heap)
{
    int item = allocItem(heap, 36);
    struct item22 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977ade4;
        p->x8 = 0;
        p->x18 = 0;
        p->x1c = 0;
        p->x20 = 0;
    }
    return item;
}

int newItem22Plain(struct itemHeap *heap) __asm__("FUN_08ad0094");
int newItem22Plain(struct itemHeap *heap)
{
    int item = allocItem(heap, 36);
    struct item22 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977addc;
        p->x8 = 0;
        p->x18 = 0;
        p->x1c = 0;
        p->x20 = 0;
    }
    return item;
}

int newItem24(struct itemHeap *heap, int x4, int x8) __asm__("FUN_08ad0218");
int newItem24(struct itemHeap *heap, int x4, int x8)
{
    int item = allocItem(heap, 28);
    struct item24 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977adb4;
        p->x4 = x4;
        p->x8 = x8;
        p->xc = 0;
        p->x10 = ITEM_LENGTH_UNSET;
        p->x14 = 0;
        p->x18 = 0;
    }
    return item;
}

int newItem24Marked(struct itemHeap *heap, int x4, int x8) __asm__("FUN_08ad0284");
int newItem24Marked(struct itemHeap *heap, int x4, int x8)
{
    int item = allocItem(heap, 28);
    struct item24 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977adbc;
        p->x4 = x4;
        p->x8 = x8;
        p->xc = 0;
        p->x10 = ITEM_LENGTH_UNSET;
        p->x14 = 0;
        p->x18 = 0;
    }
    return item;
}

int newItem25(struct itemHeap *heap, int x4, int x2c) __asm__("FUN_08ad0330");
int newItem25(struct itemHeap *heap, int x4, int x2c)
{
    int item = allocItem(heap, 48);
    struct item25 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977adac;
        p->x4 = x4;
        p->x2c = x2c;
        p->x28 = 0;
        setItemRect(&p->x8, 0, ITEM_LENGTH_UNSET, 0, 0);
    }
    return item;
}

int newItem26(struct itemHeap *heap, int x4, int x28) __asm__("FUN_08ad03b0");
int newItem26(struct itemHeap *heap, int x4, int x28)
{
    int item = allocItem(heap, 44);
    struct item26 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977ada4;
        p->x4 = x4;
        p->x28 = x28;
        setItemRect(&p->x8, 0, ITEM_LENGTH_UNSET, 0, 0);
    }
    return item;
}

int newItem27(struct itemHeap *heap, int x4, int x28) __asm__("FUN_08ad042c");
int newItem27(struct itemHeap *heap, int x4, int x28)
{
    int item = allocItem(heap, 44);
    struct item27 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977ad9c;
        p->x4 = x4;
        p->x28 = x28;
        setItemRect(&p->x8, 0, ITEM_LENGTH_UNSET, 0, 0);
    }
    return item;
}

int newItem28(struct itemHeap *heap, int xc) __asm__("FUN_08ad04a8");
int newItem28(struct itemHeap *heap, int xc)
{
    int item = allocItem(heap, 32);
    struct item28 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977ad94;
        p->x4 = 0;
        p->xc = xc;
    }
    return item;
}

int newItem2(struct itemHeap *heap) __asm__("FUN_08ad07e8");
int newItem2(struct itemHeap *heap)
{
    int item = allocItem(heap, 8);
    struct item2 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977ad64;
        p->x4 = 0;
    }
    return item;
}

int newItem31(struct itemHeap *heap, int x4, int x8) __asm__("FUN_08ad0838");
int newItem31(struct itemHeap *heap, int x4, int x8)
{
    int item = allocItem(heap, 12);
    struct item31 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977ad5c;
        p->x4 = x4;
        p->x8 = x8;
        p->xa = 0;
    }
    return item;
}

int newItem32(struct itemHeap *heap, int x4) __asm__("FUN_08ad08a0");
int newItem32(struct itemHeap *heap, int x4)
{
    int item = allocItem(heap, 32);
    struct item32 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977ad54;
        p->x4 = x4;
        setItemRect(&p->x8, 0, ITEM_LENGTH_UNSET, 0, 0);
        p->x18 = 0;
        p->x1c = ITEM_LENGTH_UNSET;
    }
    return item;
}

int newItem33(struct itemHeap *heap, int x4) __asm__("FUN_08ad0920");
int newItem33(struct itemHeap *heap, int x4)
{
    int item = allocItem(heap, 28);
    struct item33 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977ad4c;
        p->x4 = x4;
        setItemRect(&p->x8, 0, ITEM_LENGTH_UNSET, 0, 0);
        p->x18 = ITEM_LENGTH_MAX;
    }
    return item;
}

int newItem35(struct itemHeap *heap, int x4) __asm__("FUN_08ad09f4");
int newItem35(struct itemHeap *heap, int x4)
{
    int item = allocItem(heap, 20);
    struct item35 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977ad3c;
        p->x4 = x4;
        p->x8 = 0;
        p->x10 = 0;
        p->xc = 0;
    }
    return item;
}

int newItem36(struct itemHeap *heap, int x4, int x8) __asm__("FUN_08ad0a50");
int newItem36(struct itemHeap *heap, int x4, int x8)
{
    int item = allocItem(heap, 12);
    struct item36 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977ad34;
        p->x4 = x4;
        p->x8 = x8;
    }
    return item;
}

int newItem37(struct itemHeap *heap) __asm__("FUN_08ad0aac");
int newItem37(struct itemHeap *heap)
{
    int item = allocItem(heap, 52);
    struct item37 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977ad2c;
        p->x28 = 0;
    }
    return item;
}

int newItem38(struct itemHeap *heap, int x4, int x1c, int x20) __asm__("FUN_08ad0afc");
int newItem38(struct itemHeap *heap, int x4, int x1c, int x20)
{
    int item = allocItem(heap, 40);
    struct item38 *p;

    if (item) {
        p = ITEM(heap, item);
        p->type = &d_0977ad24;
        p->x4 = x4;
        setItemRect(&p->x8, 0, 0, 0, 0);
        p->x18 = 42;
        p->x1a = 0;
        p->x1c = x1c;
        p->x20 = x20;
        p->x24 = 0;
    }
    return item;
}

int newItem19(struct itemHeap *heap, struct item20 *from) __asm__("FUN_08acfee4");
int newItem19(struct itemHeap *heap, struct item20 *from)
{
    int item = allocItem(heap, sizeof(struct item20));
    struct item20 *p;

    if (item) {
        p = ITEM(heap, item);
        if (!from) {
            p->x8 = 1;
            p->x14 = -1;
        } else {
            memcpy(p, from, sizeof(struct item20));
        }
        p->type = &d_0977ae04;
    }
    return item;
}

int newItem20(struct itemHeap *heap, struct item20 *from, unsigned flags) __asm__("FUN_08acff58");
int newItem20(struct itemHeap *heap, struct item20 *from, unsigned flags)
{
    int item = allocItem(heap, sizeof(struct item20));
    struct item20 *p;

    if (item) {
        p = ITEM(heap, item);
        if (!from) {
            p->x8 = 1;
            p->x14 = -1;
        } else {
            memcpy(p, from, sizeof(struct item20));
        }
        p->type = flags >> 30 & 1 ? &d_0977adfc : &d_0977adf4;
    }
    return item;
}

int copyItem40(struct itemHeap *heap, struct item40 *from) __asm__("FUN_08ad0be0");
int copyItem40(struct itemHeap *heap, struct item40 *from)
{
    int item = allocItem(heap, sizeof(struct item40));
    struct item40 *p;

    if (item) {
        p = ITEM(heap, item);
        memcpy(p, from, sizeof(struct item40));
        p->type = &d_0977ad14;
    }
    return item;
}

int newItem30(struct itemHeap *heap, struct text *first, struct text *second) __asm__("FUN_08ad05a0");
int newItem30(struct itemHeap *heap, struct text *first, struct text *second)
{
    int item = allocItem(heap, sizeof(struct item1));
    struct item1 *p;

    if (item) {
        p = (struct item1 *)(lockItemBlock(heap, item, 0) + heap->headerSize);
        p->type = &d_0977ad7c;
        p->display = 0;
        p->x9 = 14;
        p->xa = 0;
        initString(&p->first, &heap->browser->strings);
        initString(&p->second, &heap->browser->strings);
        if (first && !setString(&p->first, first, &heap->browser->strings)
            || second && !setString(&p->second, second, &heap->browser->strings))
            goto failed;
        p->x4 = 0;
        p->xc = 0;
        unlockPage(ITEM_PAGE(heap, item));
    }
    return item;
failed:
    unlockPage(ITEM_PAGE(heap, item));
    return 0;
}

int newItem1(struct itemHeap *heap, struct text *first, struct text *second, int element) __asm__("FUN_08ad06bc");
int newItem1(struct itemHeap *heap, struct text *first, struct text *second, int element)
{
    int item = allocItem(heap, sizeof(struct item1));
    struct item1 *p;

    if (item) {
        p = (struct item1 *)(lockItemBlock(heap, item, 0) + heap->headerSize);
        p->type = element == 8 ? &d_0977ad74 : &d_0977ad6c;
        p->display = 0;
        p->x9 = 14;
        p->xa = 0;
        initString(&p->first, &heap->browser->strings);
        initString(&p->second, &heap->browser->strings);
        if (first && !setString(&p->first, first, &heap->browser->strings)
            || second && !setString(&p->second, second, &heap->browser->strings))
            goto failed;
        p->x4 = 0;
        p->xc = 0;
        unlockPage(ITEM_PAGE(heap, item));
    }
    return item;
failed:
    unlockPage(ITEM_PAGE(heap, item));
    return 0;
}
