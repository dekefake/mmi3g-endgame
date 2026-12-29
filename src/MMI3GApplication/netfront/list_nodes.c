/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Pool;
struct ListNode;

struct Pool {
    char m_pad0[28];
    int m_first;
    int m_count;
};

struct ListNode {
    int m_next;
    int m_previous;
};

struct Cursor {
    int m_node;
    char m_pad4[4];
    struct ListNode *m_link;
};

struct Walk {
    struct Pool *m_pool;
    char m_state[1];
    char m_pad5[7];
    char m_cursor[1];
};

struct NewNode {
    int m_id;
    int m_f4;
    int m_f8;
    int m_fc;
};

int poolTake(struct Pool *pool, struct ListNode **node) __asm__("FUN_08a6b658");
void listLinkFirst(struct Pool *pool, int before, int item, struct ListNode *node) __asm__("FUN_08a6bb60");
void listLinkLast(struct Pool *pool, int after, int item, struct ListNode *node) __asm__("FUN_08a6bbec");
int poolInit(struct Pool *pool, int size, int count) __asm__("FUN_08a6b5b0");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
int listNext(struct Pool *pool, int item) __asm__("FUN_08a6bd54");
void poolStore(struct Pool *pool, int item, void *data) __asm__("FUN_08a6b868");
int cursorSetSlot(struct Pool *pool, int item, struct Cursor *cursor) __asm__("FUN_08a6c258");
int poolAllocate(struct Pool *pool, int size, struct NewNode **node) __asm__("FUN_08a6d220");
int walkStep(void *state, struct Pool *pool, int *item, int mode) __asm__("FUN_08a6c8e4");
int cursorMove(struct Pool *pool, int item, void *cursor) __asm__("FUN_08a6ce08");

int listAddFirst(struct Pool *pool, int before, struct ListNode **node) __asm__("FUN_08a6bc74");
int listAddLast(struct Pool *pool, int after, struct ListNode **node) __asm__("FUN_08a6bccc");
int listInit(struct Pool *pool, int size, int count) __asm__("FUN_08a6bd24");
struct ListNode *listRemove(struct Pool *pool, int item) __asm__("FUN_08a6bdec");
int listStoreFirst(struct Pool *pool, int before, void *data) __asm__("FUN_08a6c148");
int listStoreLast(struct Pool *pool, int after, void *data) __asm__("FUN_08a6c190");
int cursorNext(struct Pool *pool, struct Cursor *cursor) __asm__("FUN_08a6c354");
int nodeAllocate(struct Pool *pool, int size) __asm__("FUN_08a6c3ac");
int walkNext(struct Walk *walk, int *item, int mode, int *isMoved) __asm__("FUN_08a6d0f4");

int listAddFirst(struct Pool *pool, int before, struct ListNode **node)
{
    struct ListNode *added;
    int item = poolTake(pool, &added);

    if (!item)
        return 0;
    listLinkFirst(pool, before, item, added);
    *node = added;
    return item;
}

int listAddLast(struct Pool *pool, int after, struct ListNode **node)
{
    struct ListNode *added;
    int item = poolTake(pool, &added);

    if (!item)
        return 0;
    listLinkLast(pool, after, item, added);
    *node = added;
    return item;
}

int listInit(struct Pool *pool, int size, int count)
{
    if (!poolInit(pool, size, count))
        return 0;
    pool->m_first = 0;
    pool->m_count = 0;
    return 1;
}

struct ListNode *listRemove(struct Pool *pool, int item)
{
    struct ListNode *previous;
    struct ListNode *next;
    struct ListNode *node = (struct ListNode *)poolAt(pool, item);

    if (!node->m_next)
        return node;
    pool->m_count--;
    if (item == pool->m_first)
        pool->m_first = listNext(pool, item);
    previous = (struct ListNode *)poolAt(pool, node->m_next);
    next = (struct ListNode *)poolAt(pool, node->m_previous);
    previous->m_previous = node->m_previous;
    next->m_next = node->m_next;
    node->m_next = 0;
    return next;
}

int listStoreFirst(struct Pool *pool, int before, void *data)
{
    struct ListNode *node;
    int item = listAddFirst(pool, before, &node);

    if (item)
        poolStore(pool, item, data);
    return item;
}

int listStoreLast(struct Pool *pool, int after, void *data)
{
    struct ListNode *node;
    int item = listAddLast(pool, after, &node);

    if (item)
        poolStore(pool, item, data);
    return item;
}

int cursorNext(struct Pool *pool, struct Cursor *cursor)
{
    if (cursor->m_node != pool->m_first)
        return cursorSetSlot(pool, cursor->m_link->m_next, cursor);
    return 0;
}

int nodeAllocate(struct Pool *pool, int size)
{
    struct NewNode *node;
    int item = poolAllocate(pool, size, &node);

    if (item) {
        node->m_id = item;
        node->m_f4 = 0;
        node->m_f8 = 0;
        node->m_fc = 0;
    }
    return item;
}

int walkNext(struct Walk *walk, int *item, int mode, int *isMoved)
{
    int result = walkStep(walk->m_state, walk->m_pool, item, mode);

    *isMoved = cursorMove(walk->m_pool, *item, walk->m_cursor);
    return result;
}
