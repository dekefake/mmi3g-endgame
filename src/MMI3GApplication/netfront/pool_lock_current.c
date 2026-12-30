/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct LockedNode {
    int m_id;
    int m_lock;
    void *m_node;
};

struct NodePool {
    int m_0[6];
    int m_current;
};

int nfFill(void *memory, int value, int size) __asm__("FUN_08a68268");
void *poolLock(struct NodePool *pool, int id, int *lock) __asm__("FUN_08b04cc8");
int poolLockCurrent(struct NodePool *pool, int id, struct LockedNode *node) __asm__("FUN_08a6cd88");

int poolLockCurrent(struct NodePool *pool, int id, struct LockedNode *node)
{
    nfFill(node, 0, sizeof *node);
    if (!id) {
        id = pool->m_current;
        if (!id)
            return 0;
    }
    node->m_id = id;
    node->m_node = poolLock(pool, id, &node->m_lock);
    return 1;
}
