/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct FocusPlace {
    int m_0[2];
};

struct FocusItem {
    int m_0;
    int m_flags;
};

void placeSet(struct FocusPlace *place, int frame, int mode) __asm__("FUN_08a4f85c");
int frameWalkIsDone(struct FocusPlace *place, int frame, int mode) __asm__("FUN_08a4f87a");
int frameWalkNext(struct FocusPlace *place, struct FocusItem **item, int *kind,
                  int mode) __asm__("FUN_08a4f8a8");
struct FocusItem *focusFindEditable(int frame) __asm__("FUN_08a49c48");

struct FocusItem *focusFindEditable(int frame)
{
    struct FocusPlace place;
    struct FocusItem *item;
    int kind;
    placeSet(&place, frame, 1);
    frameWalkNext(&place, &item, &kind, 0);
    for (;;) {
        if (!item || frameWalkIsDone(&place, frame, 0))
            break;
        frameWalkNext(&place, &item, &kind, 0);
        if (kind == 1 && !(item->m_flags & 8))
            return item;
    }
    return 0;
}
