/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "items.h"

struct marker {
    const struct itemType *type;
    int target;
    unsigned char width;
};

struct editItem {
    const struct itemType *type;
    int x4[4];
    struct editState state;
};

struct laidOutPage {
    const struct itemType *type;
    int x4[4];
    unsigned flags;
    int text;
    short offset;
};

struct changedCell {
    int x0[6];
    unsigned flags;
    int x1c[9];
    int width;
};

struct flaggedLine {
    const struct itemType *type;
    int x4[4];
    unsigned flags;
};

struct linkedItem {
    const struct itemType *type;
    int x4[6];
    int mark;
};

int createItem(struct itemHeap *heap, int near, int element, int mode, int flags, int *item) __asm__("FUN_08ab2968");
int itemContent(struct itemHeap *heap, int item) __asm__("FUN_08acf7d0");
int needsLayout(struct itemHeap *heap, int item, int a, int text, int offset) __asm__("FUN_08a6cc14");
int enclosingLine(struct itemHeap *heap, int item) __asm__("FUN_08acd530");
int isInsideMarker(struct itemHeap *heap, int near) __asm__("FUN_08ab7f84");
int findLine(struct itemHeap *heap, int near, int *element, int *line, int *style, int *x, int *after) __asm__("FUN_08ab43e8");
int splitBefore(struct itemHeap *heap, int style, int x) __asm__("FUN_08ab2350");
int splitAfter(struct itemHeap *heap, int style, int x) __asm__("FUN_08ab20f0");
void linkContent(struct itemHeap *heap, int item, int kind, int content) __asm__("FUN_08ab4744");
int placeSplit(struct itemHeap *heap, int item, int line, int split, int *element) __asm__("FUN_08ab80bc");
int applyContent(struct itemHeap *heap, int item) __asm__("FUN_08ae27fc");
void freeBuffer(int buffer) __asm__("FUN_08b03e3c");
void closeEditedLine(struct itemHeap *heap, int line, int flags) __asm__("FUN_08aca834");
void noteTableChange(struct itemHeap *heap, int item, struct changedCell *cell) __asm__("FUN_08aca788");
int composeText(struct itemHeap *heap, int item, int a) __asm__("FUN_08acc5fc");
int composeLine(struct itemHeap *heap, int item) __asm__("FUN_08aceb2c");
int newComposition(struct itemHeap *heap, int a, int b, int c) __asm__("FUN_08acd834");
int newMarkOf(struct itemHeap *heap, int text) __asm__("FUN_08acfa60");
int itemContentKind(struct itemHeap *heap, int item) __asm__("FUN_08acf7f8");
void forgetImage(struct itemHeap *heap, int image) __asm__("FUN_08ae5b88");
int ticks(void) __asm__("FUN_08f8dd54");
int layoutUntil(struct itemHeap *heap, struct itemWalk *walk, int item, int a, int left) __asm__("FUN_08acab20");
int newMark(struct itemHeap *heap, int item, int text) __asm__("FUN_08acfab4");
void invalidateLayout(struct itemHeap *heap, int item) __asm__("FUN_08ab0d8c");
int setContentFlag(struct itemHeap *heap, int item, unsigned mask, int set) __asm__("FUN_08ac45e0");

int boxOfContent(struct itemHeap *heap, int item) __asm__("FUN_08ac3750");
int boxOfContent(struct itemHeap *heap, int item)
{
    int content = itemContent(heap, item);
    struct linkedItem *p = (void *)(lockItemBlock(heap, content, 0) + heap->headerSize);
    int box = ITEM_PARENT(heap, ITEM_PARENT(heap, p->mark));

    unlockPage(ITEM_PAGE(heap, content));
    return box;
}

void markItems(struct itemHeap *heap, int root, unsigned flags) __asm__("FUN_08ac4bbc");
void markItems(struct itemHeap *heap, int root, unsigned flags)
{
    struct itemWalk walk;
    int item, entering;
    int set = flags >> 5 & 1;

    startWalk(&walk, root, 1);
    for (;;) {
        if (walkDone(&walk, root, 0))
            break;
        walkNext(&walk, heap, &item, &entering);
        if (entering == 1)
            setContentFlag(heap, item, 32, set);
    }
}

void restartWatch(struct itemHeap *heap, struct itemWalk *walk, int item) __asm__("FUN_08acbde0");
void restartWatch(struct itemHeap *heap, struct itemWalk *walk, int item)
{
    heap->edit.line = 0;
    heap->flags &= ~0x400;
    if (heap->edit.flags & 0x10) {
        heap->edit.flags &= ~0x10;
        startWalk(walk, item, 1);
    }
}

void resetEditState(struct itemHeap *heap, struct editState *state) __asm__("FUN_08acc4b4");
void resetEditState(struct itemHeap *heap, struct editState *state)
{
    state->x4 = 0;
    state->walk.x0[0] = 0;
    state->flags &= ~0x10;
    if (state->line) {
        closeEditedLine(heap, state->line, 0);
        state->line = 0;
        heap->flags &= ~0x400;
    }
    state->xc = 0;
    if (state->buffer) {
        freeBuffer(state->buffer);
        state->buffer = 0;
    }
}

int updateComposition(struct itemHeap *heap, int a) __asm__("FUN_08acc780");
int updateComposition(struct itemHeap *heap, int a)
{
    int done = 1;

    if (heap->composed) {
        switch (itemKind(heap, heap->composed)) {
        case 3:
            done = composeText(heap, heap->composed, a);
            break;
        case 7:
            if (!(heap->view->window->flags & 1))
                done = composeLine(heap, heap->composed);
        }
    }
    if (heap->flags & 0x40)
        heap->page->flags &= ~0x400;
    return done;
}

int startComposition(struct itemHeap *heap, int a, int *result) __asm__("FUN_08ace754");
int startComposition(struct itemHeap *heap, int a, int *result)
{
    int item, composed;
    struct marker *marker;

    if (!createItem(heap, heap->root, 0, 0, 0, result))
        return 0;
    item = *result;
    composed = newComposition(heap, 0, 0, a);
    if (!composed)
        return 0;
    heap->composedMark = item;
    heap->composed = composed;
    marker = ITEM(heap, item);
    marker->width = 43;
    marker->target = composed;
    return 1;
}

int insertMark(struct itemHeap *heap, int parent, int before, int item, int text) __asm__("FUN_08acefe4");
int insertMark(struct itemHeap *heap, int parent, int before, int item, int text)
{
    int mark = newMark(heap, item, text);

    if (!mark)
        return 0;
    if (heap->flags >> 11 & 1)
        invalidateLayout(heap, parent);
    insertItem(heap, parent, before, mark);
    ((struct linkedItem *)ITEM(heap, item))->mark = mark;
    return 1;
}

void noteTableChange(struct itemHeap *heap, int item, struct changedCell *cell)
{
    int line;

    if ((cell->flags & 0x300) == 0x200) {
        line = ITEM_PARENT(heap, ITEM_PARENT(heap, ITEM_PARENT(heap, item)));
        if (((struct item21 *)ITEM(heap, line))->x4 & 2) {
            heap->edit.flags |= 1;
            heap->edit.last = cell->width;
        }
    }
}

void closeEditedLine(struct itemHeap *heap, int root, int flags)
{
    struct itemWalk walk;
    int item, entering;
    struct item29 *p;

    startWalk(&walk, root, 1);
    for (;;) {
        if (walkDone(&walk, root, 0))
            break;
        walkNext(&walk, heap, &item, &entering);
        if (entering == 1) {
            p = ITEM(heap, item);
            switch (p->type->kind) {
            case 14:
                if (p->x8)
                    forgetImage(heap, p->x8);
                break;
            case 21:
                skipChildren(&walk);
            }
        }
    }
    heap->edit.flags &= ~1;
    heap->edit.from = heap->edit.to = -1;
}

int watchItem(struct itemHeap *heap, int item, int a, int until) __asm__("FUN_08acbd2c");
int watchItem(struct itemHeap *heap, int item, int a, int until)
{
    int left;

    if (!heap->edit.line) {
        heap->edit.line = item;
        heap->flags |= 0x400;
        startWalk(&heap->edit.walk, item, 1);
        heap->edit.flags &= ~0x11;
        heap->edit.from = heap->edit.to = -1;
    }
    if (heap->edit.line == item) {
        left = until - ticks();
        if (left < 0)
            left = 0;
        if (!layoutUntil(heap, &heap->edit.walk, item, a, left))
            return -6;
        if (heap->edit.walk.x0[0])
            return -2;
    }
    return 0;
}

void resetEdits(struct itemHeap *heap, int root) __asm__("FUN_08acc808");
void resetEdits(struct itemHeap *heap, int root)
{
    struct itemWalk walk;
    int item, entering, kind;

    if (!root || itemKind(heap, root) == 7)
        return;
    startWalk(&walk, root, 1);
    for (;;) {
        if (walkDone(&walk, root, 0))
            break;
        walkNext(&walk, heap, &item, &entering);
        if (entering) {
            kind = itemKind(heap, item);
            if (kind == 10)
                skipChildren(&walk);
            else if (kind == 3)
                resetEditState(heap, &((struct editItem *)ITEM(heap, item))->state);
        }
    }
}

int continueComposition(struct itemHeap *heap, int near, int *element, int a, int *result) __asm__("FUN_08ace7dc");
int continueComposition(struct itemHeap *heap, int near, int *element, int a, int *result)
{
    int item, composed;
    struct marker *marker;

    if (!createItem(heap, near, *element, 0, 0, result))
        return 0;
    if (itemContentKind(heap, near) != 43)
        return 1;
    item = *result;
    marker = ITEM(heap, near);
    composed = newComposition(heap, marker->target, 0, a);
    if (!composed)
        return 0;
    marker = ITEM(heap, item);
    marker->width = 43;
    marker->target = composed;
    return 1;
}

int insertComposedMark(struct itemHeap *heap, int near, int *element, int text, int *result) __asm__("FUN_08ace88c");
int insertComposedMark(struct itemHeap *heap, int near, int *element, int text, int *result)
{
    int item, parent, mark;
    struct marker *marker;

    if (!createItem(heap, near, *element, 0, 0, result))
        return 0;
    if (itemContentKind(heap, near) != 43)
        return 1;
    item = *result;
    marker = ITEM(heap, near);
    parent = marker->target;
    mark = newMarkOf(heap, text);
    if (!mark)
        return 0;
    insertItem(heap, parent, 0, mark);
    marker = ITEM(heap, item);
    marker->width = 44;
    marker->target = mark;
    return 1;
}

struct pendingLayout {
    int x0[7];
    int again;
};

struct pageItem {
    const struct itemType *type;
    int x4[3];
    int first;
};

void beginLayout(struct itemHeap *heap, int item, struct pageItem *page) __asm__("FUN_08ac9b64");
void endLayout(struct itemHeap *heap, int item, struct pageItem *page) __asm__("FUN_08ac9b98");
int layoutPage(struct itemHeap *heap, int first, struct pendingLayout *pending) __asm__("FUN_08acb21c");

int layoutPending(struct itemHeap *heap, int item, struct pendingLayout *pending) __asm__("FUN_08acc51c");
int layoutPending(struct itemHeap *heap, int item, struct pendingLayout *pending)
{
    struct pageItem *page;
    int done;

    if (!item)
        return 1;
    page = (void *)(lockItemBlock(heap, item, 0) + heap->headerSize);
    beginLayout(heap, item, page);
    resetEditState(heap, &heap->edit);
    if (heap->edit.flags & 8)
        heap->fixedCount--;
    heap->edit.flags &= ~0xe;
    heap->edit.x4 = 0;
    heap->edit.limit = 0x7fffffff;
    do {
        pending->again = 0;
        done = layoutPage(heap, page->first, pending);
        if (!done)
            break;
    } while (pending->again);
    endLayout(heap, item, page);
    unlockPage(ITEM_PAGE(heap, item));
    return done;
}

void limitLayout(struct itemHeap *heap, int item, int limit) __asm__("FUN_08accb9c");
void limitLayout(struct itemHeap *heap, int item, int limit)
{
    int seen = 0;
    union {
        struct item13 box;
        struct item21 line;
        struct editItem page;
    } *p;

    while (item) {
        p = ITEM(heap, item);
        switch (p->box.type->kind) {
        case 3:
            p->page.state.flags |= 2;
            if (heap->edited == item)
                heap->edit.flags |= 2;
            if (limit < p->page.state.limit)
                p->page.state.limit = limit;
            return;
        case 21:
            if (!seen) {
                p->line.x4 &= ~1;
                seen = 1;
            }
            break;
        case 13:
            if (!seen || p->box.flags & 2) {
                p->box.flags &= ~0x40;
                seen = 1;
            }
            break;
        case 10:
            p->line.x4 &= ~0x380;
        }
        item = ITEM_PARENT(heap, item);
    }
}

int isLaidOut(struct itemHeap *heap, int item) __asm__("FUN_08acd5d0");
int placeMark(struct itemHeap *heap, int near, int *element, int item, int text, unsigned flags) __asm__("FUN_08acf06c");
int placeMark(struct itemHeap *heap, int near, int *element, int item, int text, unsigned flags)
{
    int style, x, after, line;
    int before, split;

    if (isInsideMarker(heap, near))
        return 1;
    if (!findLine(heap, near, element, &line, &style, &x, &after))
        return 0;
    before = (flags & 12) == 4;
    split = before ? splitBefore(heap, style, x) : splitAfter(heap, style, x);
    if (!split)
        return 0;
    linkContent(heap, item, 33, split);
    if (!insertMark(heap, line, after, split, text))
        return 0;
    if (before && !placeSplit(heap, item, line, split, element))
        return 0;
    if (!applyContent(heap, item))
        return 0;
    return 1;
}
