/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class STreeNodeEntry;

class CItemList {
public:
    STreeNodeEntry &operator[](unsigned index) const __asm__("FUN_0807193c");

    int m_0;
};

class CTmcAreaStorage {
public:
    void vf40(int value1, int value2) __asm__("FUN_080d8eb4");
    void vf44(unsigned index) __asm__("FUN_080d98ac");

    int m_0[3];
    int m_12;
    int m_16;
    int m_20;
    CItemList m_24;
};

class CTmcRadiusStorage {
public:
    void vf40(int value1, int value2) __asm__("FUN_080d8f14");
    void vf44(unsigned index) __asm__("FUN_080d95d4");

    int m_0[3];
    int m_12;
    int m_16;
    int m_20;
    CItemList m_24;
};

class CTmcRouteStorage {
public:
    void vf40(int value1, int value2) __asm__("FUN_080d8f74");
    void vf44(unsigned index) __asm__("FUN_080d92fc");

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

void CTmcAreaStorage::vf40(int value1, int value2)
{
    m_12 = value1;
    m_16 = value2;
}

void CTmcRadiusStorage::vf40(int value1, int value2)
{
    m_12 = value1;
    m_16 = value2;
}

void CTmcRouteStorage::vf40(int value1, int value2)
{
    m_12 = value1;
    m_16 = value2;
}

void CTmcRouteStorage::vf44(unsigned index)
{
    m_24.operator[](index).m_0->vf0c();
}

void CTmcRadiusStorage::vf44(unsigned index)
{
    m_24.operator[](index).m_0->vf0c();
}

void CTmcAreaStorage::vf44(unsigned index)
{
    m_24.operator[](index).m_0->vf0c();
}
