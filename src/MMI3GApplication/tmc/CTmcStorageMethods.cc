/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class STreeNodeEntry;

class CItemList {
public:
    STreeNodeEntry &operator[](unsigned index) const __asm__("FUN_0807193c");

    int m_0;
};

class CTmcStorage {
public:
    void vf40(int value1, int value2) __asm__("FUN_08559afe");
    void vf44(unsigned index) __asm__("FUN_08559c20");

private:
    int m_0[3];
    int m_12;
    int m_16;
    int m_20;
    CItemList m_24;
};

class CTreeNodeEntryTarget {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual int vf0c() = 0;
};

class STreeNodeEntry {
public:
    CTreeNodeEntryTarget *m_0;
};

void CTmcStorage::vf40(int value1, int value2)
{
    m_12 = value1;
    m_16 = value2;
}

void CTmcStorage::vf44(unsigned index)
{
    m_24.operator[](index).m_0->vf0c();
}
