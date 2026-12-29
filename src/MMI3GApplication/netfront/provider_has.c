/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Node {
    struct Node *m_next;
    int m_flags;
};

struct Provider {
    int m_0[13];
    struct Node *m_items;
};

int signerHas(struct Provider *provider, struct Node *node, int flag) __asm__("FUN_08bff52c");
int cipherHas(struct Provider *provider, struct Node *node, int flag) __asm__("FUN_08bffd78");

int signerHas(struct Provider *provider, struct Node *node, int flag)
{
    struct Node *item;

    if (!node)
        return 0;
    if (!(node->m_flags & flag))
        return 0;
    for (item = provider->m_items; item; item = item->m_next) {
        if (item == node)
            return 1;
    }
    return 0;
}

int cipherHas(struct Provider *provider, struct Node *node, int flag)
{
    struct Node *item;

    if (!node)
        return 0;
    if (!(node->m_flags & flag))
        return 0;
    for (item = provider->m_items; item; item = item->m_next) {
        if (item == node)
            return 1;
    }
    return 0;
}
