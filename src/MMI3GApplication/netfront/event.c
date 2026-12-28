/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "items.h"

struct event {
    const struct itemType *type;
    int x4;
    int target;
    unsigned flags;
    int x10[3];
    int time;
    int keys[4];
    int x;
    int y;
    int state;
    int x3c[5];
    int screenX;
    int screenState;
    int x58;
    int screenY;
    int movement;
};

struct handlers {
    int x0[21];
    int (*event)(struct itemHeap *heap, struct event *event, int a, int *result);
};

struct input {
    int kind;
    int x4;
    int x;
    int y;
    int state;
    int left;
    int entered;
    int x1c[5];
    int pressed;
    int button;
    int doubled;
    int screenX;
    int screenY;
    int movement;
    int time;
};

struct elementItem {
    const struct itemType *type;
    int x4[2];
    int element;
};

struct pointedElement {
    const struct itemType *type;
    int x4;
    int owner;
    int x0c;
    int text;
};

struct frameLink {
    const struct itemType *type;
    unsigned flags;
    int x8[6];
    int target;
};

struct field {
    const struct itemType *type;
    int x4[9];
    int target;
    int frame;
};

struct contentItem {
    const struct itemType *type;
    int first;
    int x8;
    int element;
    int area;
};

struct scriptValue {
    short kind;
    short x2;
    int x4[2];
    void *type;
    int x10;
    int pointer;
};

extern const struct itemType eventTypes[] __asm__("d_0977abf4");

void scriptClass() __asm__("FUN_08b774d0");
void *memset(void *to, int value, unsigned size) __asm__("FUN_08a68268");
void copyKeys(int *to, int *from) __asm__("FUN_08a45b48");
void dispatchEvent(struct itemHeap *heap, int element, struct event *event) __asm__("FUN_08ac561c");
int findElement(struct itemHeap *frames, int element, int a, int b) __asm__("FUN_08a83c90");
int findArea(struct itemHeap *frames, int element) __asm__("FUN_08a87848");
int hitArea(struct itemHeap *frames, int area, int x, int y, int element) __asm__("FUN_08a88474");
void findTarget(struct itemHeap *heap, int a, struct input *input, struct event *event, int *target, int *b, int *c) __asm__("FUN_08ac61bc");
int inputToBrowser(struct browser *browser, struct input *input, struct event *event) __asm__("FUN_08a86d00");
int postToBrowser(struct browser *browser, struct event *event, int *handled) __asm__("FUN_08a86e40");
int postToPage(struct itemHeap *heap, struct event *event, int *handled) __asm__("FUN_08ac63d8");

void copyEventKeys(struct itemHeap *heap, struct event *to, struct event *from) __asm__("FUN_08ac55d8");

void sendEvent(struct itemHeap *heap, int item, int kind) __asm__("FUN_08ac58fc");
void sendEvent(struct itemHeap *heap, int item, int kind)
{
    struct itemHeap *frames = (struct itemHeap *)heap->browser;
    struct elementItem *p = ITEM(frames, item);
    struct event event;

    memset(&event, 0, sizeof event);
    event.target = p->element;
    event.type = &eventTypes[kind];
    event.flags = event.type->flags;
    dispatchEvent(heap, event.target, &event);
}

void initEvent(struct event *event, struct input *input, int kind) __asm__("FUN_08ac6168");
void initEvent(struct event *event, struct input *input, int kind)
{
    event->type = &eventTypes[kind];
    event->x4 = 0;
    event->flags = event->type->flags;
    if (input->pressed) {
        event->flags |= 0x100;
        if (input->button >= 0)
            event->flags |= 0x20;
        else if (input->doubled)
            event->flags |= 0x40;
    }
    event->time = input->time;
}

void copyEventKeys(struct itemHeap *heap, struct event *to, struct event *from)
{
    if (from) {
        int *keys = from->flags >> 9 & 1 ? from->keys : 0;

        to->flags |= 0x200;
        copyKeys(to->keys, keys);
    }
}

void postEvent(struct itemHeap *heap, int target, struct event *event) __asm__("FUN_08ac6e1c");
void postEvent(struct itemHeap *heap, int target, struct event *event)
{
    int handled;

    event->target = target;
    if (target)
        postToBrowser(heap->browser, event, 0);
    else
        postToPage(heap, event, &handled);
}

int scriptPointer(struct itemHeap *heap, int item, int *pointer) __asm__("FUN_08ac8e68");
int scriptPointer(struct itemHeap *heap, int item, int *pointer)
{
    struct scriptValue *value;
    int found = 0;

    value = ITEM(heap, item);
    if (value->kind == 0) {
        *pointer = (int)value->type;
        found = 1;
    } else if (value->kind == 9 && value->type == scriptClass) {
        *pointer = value->pointer;
        found = 1;
    }
    return found;
}

void sendInput(struct itemHeap *heap, int toBrowser, struct input *input) __asm__("FUN_08ac6e58");
void sendInput(struct itemHeap *heap, int toBrowser, struct input *input)
{
    struct browser *browser = heap->browser;
    struct event event;
    int target, b, c;
    int kind;

    switch (input->kind) {
    case 3:
        kind = 5;
        break;
    case 4:
        kind = 6;
        break;
    case 7:
        kind = 3;
        break;
    case 5:
        kind = 8;
        break;
    case 6:
        kind = 10;
        break;
    case 8:
        kind = 4;
        break;
    case 9:
        kind = 11;
        break;
    default:
        return;
    }
    initEvent(&event, input, kind);
    if (!toBrowser) {
        findTarget(heap, 0, input, &event, &target, &b, &c);
        postEvent(heap, target, &event);
    } else {
        event.target = 0;
        inputToBrowser(browser, input, &event);
    }
}

int pointedElement(struct itemHeap *heap, int item, int x, int y) __asm__("FUN_08ac4d38");
int pointedElement(struct itemHeap *heap, int item, int x, int y)
{
    struct itemHeap *frames = (struct itemHeap *)heap->browser;
    int element = ((struct contentItem *)ITEM(heap, item))->element;
    int found, area, map, hit;
    struct contentItem *p;

    if (!element)
        return item;
    found = findElement(frames, element, 0, 2);
    if (!found)
        return item;
    p = ITEM(frames, found);
    map = p->element;
    area = p->area;
    if (!map)
        return item;
    if (!area) {
        area = findArea(frames, map);
        if (!area)
            return item;
        ((struct contentItem *)ITEM(frames, found))->area = area;
    }
    hit = hitArea(frames, area, x, y, element);
    if (!hit)
        return item;
    hit = ((struct contentItem *)ITEM(frames, hit))->first;
    return hit ? hit : item;
}

int linkedText(struct itemHeap *heap, int item, int *target) __asm__("FUN_08ac5164");
int linkedText(struct itemHeap *heap, int item, int *target)
{
    int text = 0;
    int content;
    struct inlineItem *line;
    struct field *field;
    struct frameLink *link;

    *target = 0;
    content = ((struct contentItem *)ITEM(heap, item))->first;
    if (content) {
        line = ITEM(heap, content);
        if (line->type->kind == 22 && line->anchor) {
            field = ITEM(heap, line->anchor);
            if (field->type->kind == 26) {
                *target = field->target;
            } else if (field->type->kind == 25) {
                link = ITEM((struct itemHeap *)heap->browser, field->frame);
                if (link->flags & 1)
                    *target = link->target;
            }
            if (*target)
                text = ((struct pointedElement *)ITEM((struct itemHeap *)heap->browser, *target))->text;
        }
    }
    return text;
}

int itemElement(struct itemHeap *heap, struct item1 *item) __asm__("FUN_08ac80a0");
int itemElement(struct itemHeap *heap, struct item1 *item)
{
    int element = 0;
    struct inlineItem *line;

    switch (item->type->kind) {
    case 1:
        if (item->x4) {
            line = ITEM(heap, item->x4);
            switch (line->type->kind) {
            case 22:
                element = line->anchor;
                break;
            case 13:
                element = item->x4;
                switch (item->display) {
                case 37:
                case 38:
                case 39:
                    element = ITEM_PARENT(heap, element);
                    element = ITEM_PARENT(heap, element);
                    element = ITEM_PARENT(heap, element);
                }
            }
        }
        break;
    case 2:
        element = item->x4;
    }
    return element;
}

struct elementState {
    const struct itemType *type;
    int x4;
    unsigned flags;
};

void updateElementState(struct itemHeap *heap, int item) __asm__("FUN_08ac76f8");
void updateElementState(struct itemHeap *heap, int item)
{
    struct itemHeap *frames = (struct itemHeap *)heap->browser;
    int shown = 0;
    int block = 0;
    struct contentItem *p = ITEM(heap, item);
    int element = p->element;
    int content = p->first;
    struct inlineItem *line;
    struct elementState *state;

    if (!element)
        return;
    if (content) {
        line = ITEM(heap, content);
        switch (line->type->kind) {
        case 22:
            shown = line->anchor != 0;
            break;
        case 13:
            block = shown = 1;
        }
    }
    state = ITEM(frames, element);
    if (shown)
        state->flags |= 4;
    else
        state->flags &= ~4;
    if (block)
        state->flags |= 0x2000000;
    else
        state->flags &= ~0x2000000;
    if (state->flags >> 24 & 1)
        state->flags |= 2;
    state->flags &= ~0x1000000;
}

void handleInput(struct itemHeap *heap, struct input *input, int *result) __asm__("FUN_08ac74a8");
void handleInput(struct itemHeap *heap, struct input *input, int *result)
{
    struct event event;
    int (*handler)(struct itemHeap *, struct event *, int, int *);

    if (input->kind == 1) {
        if (input->left != 0x10000) {
            initEvent(&event, input, 27);
            event.x = input->left;
            event.y = input->entered;
            event.state = input->state;
            handler = ((struct handlers *)heap->defaults)->event;
            if (handler)
                handler(heap, &event, 0, result);
        }
        if (input->entered == 0xffff)
            return;
        initEvent(&event, input, 26);
        event.x = input->left;
        event.y = input->entered;
        event.state = input->state;
    } else if (input->kind == 2) {
        if (input->left == 0x10000)
            return;
        initEvent(&event, input, 28);
        event.x = input->left;
        event.y = input->entered;
        event.state = input->state;
    } else {
        int kind;

        switch (input->kind) {
        case 3:
            kind = 5;
            break;
        case 4:
            kind = 6;
            break;
        case 7:
            kind = 3;
            break;
        case 5:
            kind = 8;
            break;
        case 6:
            kind = 10;
            break;
        case 8:
            kind = 4;
            break;
        case 9:
            kind = 11;
            break;
        default:
            return;
        }
        initEvent(&event, input, kind);
        event.x = input->x;
        event.y = input->y;
        event.screenX = input->screenX;
        event.screenY = input->screenY;
        event.screenState = input->state;
        event.movement = input->movement;
    }
    handler = ((struct handlers *)heap->defaults)->event;
    if (handler)
        handler(heap, &event, 0, result);
}
