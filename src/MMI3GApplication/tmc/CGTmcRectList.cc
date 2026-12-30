/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CGTmcRectC1Ev=0x08d61790 _ZN14CGTmcCoordSortC1Ev=0x08d63b78 */
class CTmcStorageBase;

class CGTmcRectList {
public:
    void clear() __asm__("FUN_08d60330");
};

class CGTmcRect {
public:
    CGTmcRect();

    int m_pad[6];
};

class CItemList {
public:
    void append(CTmcStorageBase *const *) __asm__("FUN_0805f580");
};

class CTmcFilterList {
public:
    void append(CTmcStorageBase *tmcStorageBase) __asm__("FUN_08d614cc");

    int m_pad[26];
    CItemList m_itemList;
};

class CGTmcCoordSort {
public:
    CGTmcCoordSort();

    int m_pad[5];
};

void resize2(CGTmcRectList *, int, CGTmcRect *) __asm__("FUN_08d602ac");
void resize3(int, int, CGTmcCoordSort *) __asm__("FUN_08d63944");
void resize(int value) __asm__("FUN_08d639c8");

void CGTmcRectList::clear()
{
    CGTmcRect tmcRect;
    resize2(this, 0, &tmcRect);
}

void CTmcFilterList::append(CTmcStorageBase *tmcStorageBase)
{
    m_itemList.append(&tmcStorageBase);
}

void resize(int value)
{
    CGTmcCoordSort tmcCoordSort;
    resize3(value, 0, &tmcCoordSort);
}
