/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class STreeNodeEntry;

class CItemList {
public:
    STreeNodeEntry &operator[](unsigned index) const __asm__("FUN_0807193c");

    int m_0;
};

class CTreeNode {
public:
    const CTreeNode *getChild(unsigned index) const __asm__("FUN_08e76638");

    int m_0[2];
    CItemList m_8;
};

class CTypeRow {
public:
    const unsigned *getBits() const __asm__("FUN_08e7638e");

    const unsigned *m_bits;
};

class STreeNodeEntry {
public:
    const CTreeNode *m_0;
};

const unsigned *CTypeRow::getBits() const
{
    return m_bits;
}

const CTreeNode *CTreeNode::getChild(unsigned index) const
{
    return m_8.operator[](index).m_0;
}
