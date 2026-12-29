/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CPersistencyCacheNodeC1Ev=0x08518f7c _Znwj=0x0807e738 */
class CPersistencyCacheEntry;
class CPersistencyCacheList;
class CPersistencyCacheNode;

class CPersistencyCacheEntry {
public:
    CPersistencyCacheEntry &operator=(const CPersistencyCacheEntry &other) __asm__("FUN_08518ec8");

    char *m_text;
    int m_value;
};

class CPersistencyCacheList {
public:
    void insert(CPersistencyCacheNode *position, const CPersistencyCacheEntry &entry) __asm__("FUN_0851aeb0");

    int m_0[5];
    int m_count;
};

class CPersistencyCacheNode {
public:
    CPersistencyCacheNode();

    CPersistencyCacheNode *m_next;
    CPersistencyCacheNode *m_previous;
    CPersistencyCacheEntry m_entry;
    int m_16;
};

void *operator new(unsigned size) throw();

void CPersistencyCacheList::insert(CPersistencyCacheNode *position, const CPersistencyCacheEntry &entry)
{
    CPersistencyCacheNode *node = new CPersistencyCacheNode;
    node->m_entry = entry;
    CPersistencyCacheNode *previous = position->m_previous;
    node->m_next = position;
    node->m_previous = previous;
    previous->m_next = node;
    position->m_previous = node;
    m_count++;
}
