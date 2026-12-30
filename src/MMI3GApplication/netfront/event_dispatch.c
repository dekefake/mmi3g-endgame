/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Node;
struct FocusOps;
struct TrackedOwner;

struct Pool {
    char m_pad0[16];
    short m_entryOffset;
    char m_pad12[6];
};

struct Counter {
    short m_current;
    short m_first;
    int m_time;
    int m_firstTime;
    int m_interval;
};

struct Node {
    struct Node *m_next;
};

struct NodeList {
    struct Node *m_first;
    struct Node *m_last;
};

struct Queue {
    char m_pad0[8];
    short m_flags;
    short m_busy;
    char m_padc[20];
    struct NodeList m_items;
};

struct QueueHead {
    int m_owner;
    int m_target;
    int m_value;
};

struct Record {
    char m_pad0[4];
    void *m_url;
    void *m_text;
};

struct EntryPair {
    int m_first;
    int m_second;
};

struct EntryStore {
    char m_pad0[12];
    struct Pool m_pool;
};

struct FocusOps {
    char m_pad0[16];
    void (*m_moved)();
    char m_pad14[16];
    void (*m_focused)();
    char m_pad28[8];
    void (*m_scrolled)();
};

struct Focus {
    struct FocusOps *m_ops;
};

struct Tracked {
    char m_pad0[44];
    void *m_pressed;
    void *m_hovered;
    void *m_focused;
    void *m_dragged;
    void *m_captured;
};

struct TrackedOwner {
    char m_pad0[188];
    struct Tracked m_tracked;
};

struct Frame {
    struct FocusOps *m_ops;
    int m_flags;
    char m_pad8[5928];
    struct TrackedOwner *m_owner;
    char m_pad1734[8];
    int m_action;
};

void *nfCopy(void *target, const void *source, int size) __asm__("FUN_08a6812a");
void *eventReset(void *event) __asm__("FUN_08a45b24");
int queueNotify(struct Queue *queue, int kind, int id, int mode) __asm__("FUN_08a49064");
struct Node *listFind(struct NodeList *list, int kind, int id, struct Node **previous) __asm__("FUN_08a48ca8");
int queueStop(struct Queue *queue, int id, int mode) __asm__("FUN_08a4947c");
void nodeFree(struct Node *node) __asm__("FUN_08a48c60");
void listCleared(struct NodeList *list, struct Node *node, int mode) __asm__("FUN_08a48d90");
void urlFree(void *url) __asm__("FUN_08b05fc0");
void textFree(void *text) __asm__("FUN_08b06010");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
void focusDefaultMove(struct Focus *focus, int direction) __asm__("FUN_08a4dfd8");
int frameDefaultFocus(struct Frame *frame, int isFocused) __asm__("FUN_08a4fd58");
void frameDefaultScroll(struct Frame *frame, int direction) __asm__("FUN_08a50908");

void counterStart(struct Counter *counter, int count, int time, int interval) __asm__("FUN_08a45b00");
void *eventAssign(void *event, const void *source) __asm__("FUN_08a45b48");
void listUnlink(struct NodeList *list, struct Node *node, struct Node *previous) __asm__("FUN_08a48dc8");
struct Node *queueFind(struct Queue *queue, int id) __asm__("FUN_08a491a8");
int queueRemove(struct Queue *queue, int id) __asm__("FUN_08a49938");
int queueHeadInit(struct QueueHead *head, int owner, int target, int value) __asm__("FUN_08a49c10");
void recordClear(struct Record *record) __asm__("FUN_08a49d7c");
int entryGetPart(struct EntryStore *store, int id, int isFirst) __asm__("FUN_08a4a5fc");
void focusMoveBy(struct Focus *focus, int direction) __asm__("FUN_08a4e084");
void frameForgetTracked(struct Frame *frame) __asm__("FUN_08a4f2dc");
void frameFocus(struct Frame *frame, int isFocused) __asm__("FUN_08a4fe50");
void frameScroll(struct Frame *frame, int direction) __asm__("FUN_08a50aa8");
int frameGetAction(struct Frame *frame) __asm__("FUN_08a53548");

void counterStart(struct Counter *counter, int count, int time, int interval)
{
    int first = counter->m_first;

    counter->m_current = count;
    counter->m_time = time;
    counter->m_interval = interval;
    if (!first) {
        counter->m_first = count;
        counter->m_firstTime = time;
    }
}

void *eventAssign(void *event, const void *source)
{
    if (source)
        return nfCopy(event, source, 16);
    return eventReset(event);
}

void listUnlink(struct NodeList *list, struct Node *node, struct Node *previous)
{
    if (previous)
        previous->m_next = node->m_next;
    else
        list->m_first = node->m_next;
    if (list->m_last == node)
        list->m_last = previous;
    node->m_next = 0;
}

struct Node *queueFind(struct Queue *queue, int id)
{
    if (queue->m_busy > 0)
        queue->m_flags |= 1;
    queueNotify(queue, 1, id, 0);
    return listFind(&queue->m_items, 2, id, 0);
}

int queueRemove(struct Queue *queue, int id)
{
    struct Node *previous;
    struct Node *node;
    int isStopped = queueStop(queue, id, 1);

    if (!isStopped)
        return 0;
    node = listFind(&queue->m_items, 0, id, &previous);
    if (node) {
        listUnlink(&queue->m_items, node, previous);
        nodeFree(node);
        listCleared(&queue->m_items, node, 0);
    }
    return isStopped;
}

int queueHeadInit(struct QueueHead *head, int owner, int target, int value)
{
    if (!owner || !target)
        return 0;
    head->m_owner = owner;
    head->m_target = target;
    head->m_value = value;
    return 1;
}

void recordClear(struct Record *record)
{
    if (record->m_url)
        urlFree(record->m_url);
    if (record->m_text)
        textFree(record->m_text);
}

int entryGetPart(struct EntryStore *store, int id, int isFirst)
{
    int first;
    struct EntryPair *entry = (struct EntryPair *)&poolAt(&store->m_pool, id)[store->m_pool.m_entryOffset];

    if (isFirst)
        first = entry->m_first;
    else
        first = entry->m_second;
    return first;
}

void focusMoveBy(struct Focus *focus, int direction)
{
    if (!focus->m_ops->m_moved)
        focusDefaultMove(focus, direction);
    else
        focus->m_ops->m_moved(focus, direction);
}

void frameForgetTracked(struct Frame *frame)
{
    struct Tracked *tracked = &frame->m_owner->m_tracked;

    if (frame->m_owner->m_tracked.m_pressed == frame)
        tracked->m_pressed = 0;
    if (tracked->m_hovered == frame)
        tracked->m_hovered = 0;
    if (tracked->m_focused == frame)
        tracked->m_focused = 0;
    if (tracked->m_dragged == frame)
        tracked->m_dragged = 0;
    if (tracked->m_captured == frame)
        tracked->m_captured = 0;
}

void frameFocus(struct Frame *frame, int isFocused)
{
    if (frame->m_ops->m_focused)
        frame->m_ops->m_focused();
    else
        frameDefaultFocus(frame, isFocused);
}

void frameScroll(struct Frame *frame, int direction)
{
    if (!frame->m_ops->m_scrolled)
        frameDefaultScroll(frame, direction);
    else
        frame->m_ops->m_scrolled(frame, direction);
}

int frameGetAction(struct Frame *frame)
{
    if (!(frame->m_flags & 2))
        return 0;
    return frame->m_action;
}
