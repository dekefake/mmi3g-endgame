/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBString;
class CFeatureNode;
class CGrammarSymbol;

extern const CHBString *bottomTypeName __asm__("d_09d115d8");

struct CFeatureRef {
    CFeatureNode *m_node;
};

class CMarkTable {
public:
    unsigned isUsed(unsigned short mark) const __asm__("FUN_08e7234c");

private:
    int m_0[8];
};

class CFufEnvironment {
public:
    static CFufEnvironment *instance() __asm__("FUN_08e72610");
    const CFeatureRef &getNamedType(const CHBString *name) const __asm__("FUN_08e6f218");
    unsigned isMarkUsed(unsigned short mark) const { return m_marks.isUsed(mark); }
    unsigned short getMark() const { return m_mark; }

private:
    int m_0[6];
    unsigned short m_mark;
    CMarkTable m_marks;
    int m_60[9];
    CFeatureRef m_topType;
    CFeatureRef m_bottomType;
};

class CFDNode;

class CUnionLink {
public:
    CFDNode *getNext() __asm__("FUN_08e6dca0");

private:
    int m_0[22];
};

class CCurNodeRef {
public:
    CGrammarSymbol *name() const __asm__("FUN_08e7121c");

private:
    int m_0;
};

class CFDNode {
public:
    int isFrozen() const __asm__("FUN_08e6dd5c");
    CFDNode *takeMark(CFDNode *other) __asm__("FUN_08e6dda0");
    CFDNode *getNext() { return m_link.getNext(); }
    CGrammarSymbol *getName() const { return m_arc.name(); }

private:
    unsigned short m_mark;
    int m_isUsed;
    int m_8;
    CUnionLink m_link;
    CCurNodeRef m_arc;
};

class CNodeCursor {
public:
    void next() __asm__("FUN_08e6de50");

private:
    CFDNode *m_first;
    CFDNode *m_node;
};

class CArcCursor {
public:
    void next() __asm__("FUN_08e6dcb8");

private:
    CFDNode *m_first;
    CFDNode *m_node;
};

void CArcCursor::next()
{
    if (m_node) {
        m_node = m_node->getNext();
        if (m_node == m_first || !m_node->getName())
            m_node = 0;
    }
}

int CFDNode::isFrozen() const
{
    return m_isUsed && CFufEnvironment::instance()->isMarkUsed(m_mark);
}

CFDNode *CFDNode::takeMark(CFDNode *other)
{
    if (other->isFrozen() && !isFrozen()) {
        m_isUsed = 1;
        m_mark = CFufEnvironment::instance()->getMark();
    }
    return this;
}

void CNodeCursor::next()
{
    if (m_node) {
        m_node = m_node->getNext();
        if (m_node == m_first)
            m_node = 0;
    }
}

const CFeatureRef &CFufEnvironment::getNamedType(const CHBString *name) const
{
    if (name == bottomTypeName)
        return m_bottomType;
    return m_topType;
}
