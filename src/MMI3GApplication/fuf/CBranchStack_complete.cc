/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms:  */
class CConstituentNode;

class CNodeList {
public:
    int count() const { return m_count; }
    CConstituentNode *&operator[](int index) __asm__("FUN_08e5e77c");

private:
    int m_count;
};

class CFeatureNode {
public:
    virtual ~CFeatureNode();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual int isOptional();
};

class CFeatureNodeRef {
public:
    CFeatureNodeRef &operator=(const CFeatureNodeRef &other) { return assign(other.m_node); }
    CFeatureNodeRef &assign(CFeatureNode *node) __asm__("FUN_08e62ff0");
    CFeatureNode *get() const { return m_node; }

private:
    CFeatureNode *m_node;
};

struct SOpenBranch {
    CNodeList *m_nodes;
    int m_position;
    int m_skipped;
    CFeatureNodeRef m_type;
};

class CBranchStack {
public:
    SOpenBranch &getLast() __asm__("FUN_08e6343c");
    void complete(CConstituentNode *node, const CFeatureNodeRef &type) __asm__("FUN_08e63454");
};

void CBranchStack::complete(CConstituentNode *node, const CFeatureNodeRef &type)
{
    CNodeList *nodes = getLast().m_nodes;
    int position = getLast().m_position;
    if (getLast().m_skipped == 0 && position < nodes->count() && node == (*nodes)[position] &&
        (type.get()->isOptional() || position + 1 == nodes->count()))
        getLast().m_type = type;
}
