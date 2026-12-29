/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Node;

struct Node {
    struct Node *m_next;
    void *m_item;
};

struct Provider {
    char m_pad0[52];
    struct Node *m_items;
};

void *nfAlloc(int size) __asm__("FUN_08b04b38");
int signerHas(struct Provider *provider, struct Node *node, int flag) __asm__("FUN_08bff52c");
int cipherHas(struct Provider *provider, struct Node *node, int flag) __asm__("FUN_08bffd78");

int signerAdd(struct Provider *provider, void *item, struct Node **result) __asm__("FUN_08bff5e0");
int signerOpen(struct Provider *provider, struct Node *node, int **result) __asm__("FUN_08bff830");
int cipherAdd(struct Provider *provider, void *item, struct Node **result) __asm__("FUN_08bffdb0");
int cipherOpen(struct Provider *provider, struct Node *node, int **result) __asm__("FUN_08bfff40");

static inline int listHas(struct Node *item, struct Node *node)
{
    for (; item; item = item->m_next) {
        if (item == node)
            return 1;
    }
    return 0;
}

int signerAdd(struct Provider *provider, void *item, struct Node **result)
{
    struct Node *node = nfAlloc(8);

    if (!node)
        return -6;
    node->m_item = item;
    node->m_next = provider->m_items;
    provider->m_items = node;
    *result = node;
    return 0;
}

int signerOpen(struct Provider *provider, struct Node *node, int **result)
{
    int *session;

    if (!signerHas(provider, node, 1))
        return -1;
    session = nfAlloc(4);
    if (!session)
        return -6;
    *session = 0;
    *result = session;
    return 0;
}

int cipherAdd(struct Provider *provider, void *item, struct Node **result)
{
    struct Node *node = nfAlloc(8);

    if (!node)
        return -6;
    node->m_item = item;
    node->m_next = provider->m_items;
    provider->m_items = node;
    *result = node;
    return 0;
}

int cipherOpen(struct Provider *provider, struct Node *node, int **result)
{
    int *session;

    if (!cipherHas(provider, node, 1))
        return -1;
    session = nfAlloc(4);
    if (!session)
        return -6;
    *session = 0;
    *result = session;
    return 0;
}
