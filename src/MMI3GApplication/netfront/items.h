#ifndef NETFRONT_ITEMS_H
#define NETFRONT_ITEMS_H

#include "itemHeap.h"

struct itemRect {
    int left;
    int top;
    int right;
    int bottom;
};

int setItemRect(struct itemRect *rect, int left, int top, int right, int bottom) __asm__("FUN_08aeeb24");

struct item2 {
    const struct itemType *type;
    int x4;
};

struct margins {
    int left;
    int right;
    int top;
    int bottom;
};

struct lineMargins {
    int left;
    int right;
    int top;
    int bottom;
    int above;
    int below;
};

struct item4 {
    const struct itemType *type;
    int x4;
    int x8;
    int xc;
    int x10;
};

struct item5 {
    const struct itemType *type;
    int x4;
    int x8;
    int xc;
    int x10;
    int x14;
    int x18[4];
};

struct item8 {
    const struct itemType *type;
    int x4;
    struct itemRect x8;
    int x18[4];
    int x28;
};

struct item10 {
    const struct itemType *type;
    int x4;
    int x8;
    int xc;
    int x10;
    int x14;
    int x18;
    int x1c[3];
};

struct item11 {
    const struct itemType *type;
    int x4;
    int x8;
    int xc;
    int x10;
    int x14;
};

struct item12 {
    const struct itemType *type;
    int x4;
    int x8;
    int xc[6];
    int x24;
    int x28;
    int x2c;
    int x30;
    int x34;
    int x38;
    int x3c;
    int x40;
};

struct item14 {
    const struct itemType *type;
    int x4;
    int x8;
    int xc[25];
    int image;
    int x74[19];
    int margins;
};

struct item15 {
    const struct itemType *type;
    int x4;
    int x8[20];
    int image;
};

struct item16 {
    const struct itemType *type;
};

struct item17 {
    const struct itemType *type;
    int x4;
    int x8;
    int xc[19];
};

struct item21 {
    const struct itemType *type;
    unsigned x4;
    int x8[4];
    int x18;
    int margins;
};

struct item22 {
    const struct itemType *type;
    int x4;
    int x8;
    int xc[3];
    int x18;
    int x1c;
    int x20;
};

struct item24 {
    const struct itemType *type;
    int x4;
    int x8;
    int xc;
    int x10;
    int x14;
    int x18;
};

struct item25 {
    const struct itemType *type;
    int x4;
    struct itemRect x8;
    int x18[4];
    int x28;
    int x2c;
};

struct item26 {
    const struct itemType *type;
    int x4;
    struct itemRect x8;
    int x18[4];
    int x28;
};

struct item27 {
    const struct itemType *type;
    int x4;
    struct itemRect x8;
    int x18[4];
    int x28;
};

struct item28 {
    const struct itemType *type;
    int x4;
    int x8;
    int xc;
    int x10[4];
};

struct item31 {
    const struct itemType *type;
    int x4;
    short x8;
    short xa;
};

struct item32 {
    const struct itemType *type;
    int x4;
    struct itemRect x8;
    int x18;
    int x1c;
};

struct item33 {
    const struct itemType *type;
    int x4;
    struct itemRect x8;
    int x18;
};

struct item35 {
    const struct itemType *type;
    int x4;
    int x8;
    int xc;
    int x10;
};

struct item36 {
    const struct itemType *type;
    int x4;
    int x8;
};

struct item37 {
    const struct itemType *type;
    int x4;
    int x8[8];
    int x28;
    int x2c[2];
};

struct item38 {
    const struct itemType *type;
    int x4;
    struct itemRect x8;
    short x18;
    short x1a;
    int x1c;
    int x20;
    int x24;
};

struct item13 {
    const struct itemType *type;
    int parent;
    unsigned flags;
    int first;
    struct itemRect rect;
    int x20;
    int x24[5];
    int style;
    int x3c;
    int margins;
    int x44[31];
    int xc0;
};

struct item29 {
    const struct itemType *type;
    int x4;
    int x8;
};

struct item18 {
    const struct itemType *type;
    int x4;
    int x8;
    int xc;
    int x10[11];
    int style;
};

struct positioned {
    const struct itemType *type;
    unsigned x4;
    int x8;
    int xc;
    int x10[5];
    int x24;
};

struct markedBox {
    const struct itemType *type;
    int x4[4];
    unsigned x14;
};

struct inlineItem {
    const struct itemType *type;
    int x4[5];
    int style;
    int anchor;
    int x20;
};

struct mapArea {
    short kind;
    unsigned short flags;
    int x4;
    int x8;
    int region;
};

struct itemStyle {
    int x0[5];
    int image;
};

struct item20 {
    const struct itemType *type;
    int x4;
    int x8;
    int xc;
    int x10;
    int x14;
};

struct item40 {
    const struct itemType *type;
    int x4[6];
};

struct item1 {
    const struct itemType *type;
    int x4;
    unsigned char display;
    char x9;
    short xa;
    int xc;
    struct text *first;
    struct text *second;
};

struct itemStyle *lockBoxInnerStyle(struct itemHeap *heap, int box) __asm__("FUN_08ad0fdc");
void unlockBoxInnerStyle(struct itemHeap *heap, int box) __asm__("FUN_08ad1028");
struct itemStyle *lockLineStyle(struct itemHeap *heap, int line) __asm__("FUN_08ad10f0");
void unlockLineStyle(struct itemHeap *heap, int line) __asm__("FUN_08ad113c");
struct itemStyle *lockPageInnerStyle(struct itemHeap *heap, int box) __asm__("FUN_08ad1318");
void unlockPageInnerStyle(struct itemHeap *heap, int box) __asm__("FUN_08ad1364");
void releaseImage(struct browser *browser, int image) __asm__("FUN_08a8f710");

#endif
