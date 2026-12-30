/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZTV14CItemOwnerList=0x0957c024 _ZN14COwnedItemListD1Ev=0x085b0350 _ZN14CItemOwnerListD0Ev=0x085b0658 _ZdlPv=0x0807e414 _ZN14CHBPointerListD2Ev=0x0805f374 */
#pragma interface

class COwnedItem
{
public:
    virtual ~COwnedItem();
};

class CHBPointerList
{
public:
    ~CHBPointerList();
};

class COwnedItemList : public CHBPointerList
{
public:
    ~COwnedItemList();
    COwnedItem **operator[](int index) __asm__("FUN_0807193c");
    void resize(int size, COwnedItem *const &value) __asm__("FUN_080774b0");
    int m_count;
};

class CItemOwnerList
{
public:
    virtual ~CItemOwnerList();
    COwnedItemList m_items;
};

COwnedItemList::~COwnedItemList()
{
}

CItemOwnerList::~CItemOwnerList()
{
    for (int i = 0; i < m_items.m_count; i++)
        delete *m_items[i];
    m_items.resize(0, 0);
}
