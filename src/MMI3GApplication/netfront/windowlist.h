#ifndef NETFRONT_WINDOWLIST_H
#define NETFRONT_WINDOWLIST_H

typedef struct Page Page;
typedef struct Browser Browser;
typedef struct Window Window;
typedef struct Frame Frame;

typedef struct Slot {
    int unknown0;
    int flags;
    char unknown8[6036];
} Slot;

struct Browser {
    char unknown0[75296];
    int reserved;
};

struct Page {
    Browser *browser;
    int limit;
    char unknown8[4];
    int (*closeSlot)(Slot *slot);
    char unknown16[16];
    void (*style)(Window *window, void *style);
    char unknown36[36];
    Slot *slots;
};

struct Frame {
    int unknown0;
    int flags;
    char unknown8[132];
    int usedBytes;
    int limitBytes;
    int limitCount;
    char unknown152[12];
    int region[22];
    Window *focus;
    Window *previousFocus;
};

struct Window {
    Page *page;
    int flags;
    int style;
    char unknown12[192];
    int count;
    char unknown208[5728];
    Frame *frame;
};

#endif
