/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

char *poolAt(void *pool, int id) __asm__("FUN_08b04d18");

struct NodePool {
    int m_0[4];
    short m_nodeOffset;
};

struct Attribute {
    int m_0[5];
    int m_next;
};

struct Element {
    int m_0[2];
    int m_attributes;
    int m_next;
};

struct Value {
    int m_0[3];
    int m_next;
};

struct ValueGroup {
    int m_values;
    int m_next;
};

#define NODE(type, pool, id) ((type *)(poolAt(pool, id) + (pool)->m_nodeOffset))
void nodeFree(struct NodePool *pool, int id) __asm__("FUN_08a6d5a4");
void attributesFree(struct NodePool *pool, int id) __asm__("FUN_08c03ee0");

void attributesFree(struct NodePool *pool, int id)
{
    while (id) {
        int next = NODE(struct Attribute, pool, id)->m_next;
        nodeFree(pool, id);
        id = next;
    }
}

void elementsFree(struct NodePool *pool, int id) __asm__("FUN_08c03f30");

void elementsFree(struct NodePool *pool, int id)
{
    while (id) {
        struct Element *element = NODE(struct Element, pool, id);
        int next;
        attributesFree(pool, element->m_attributes);
        next = element->m_next;
        nodeFree(pool, id);
        id = next;
    }
}

void valuesFree(struct NodePool *pool, int id) __asm__("FUN_08c04174");

void valuesFree(struct NodePool *pool, int id)
{
    while (id) {
        int next = NODE(struct Value, pool, id)->m_next;
        nodeFree(pool, id);
        id = next;
    }
}

void valueGroupsFree(struct NodePool *pool, int id) __asm__("FUN_08c041c4");

void valueGroupsFree(struct NodePool *pool, int id)
{
    while (id) {
        struct ValueGroup *group = NODE(struct ValueGroup, pool, id);
        int next;
        valuesFree(pool, group->m_values);
        next = group->m_next;
        nodeFree(pool, id);
        id = next;
    }
}
