/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcStorageId;

class CGTmcCoord {
public:
    int m_0;
};

class CGTmcRect {
public:
    const CGTmcCoord &topRight() const __asm__("FUN_08d6177c");

    int m_0[3];
    CGTmcCoord m_topRight;
};

class CGTmcStorageIdList {
public:
    CTmcStorageId &doAt(int index) __asm__("FUN_08d627b0");
    CTmcStorageId &at(int index) __asm__("FUN_08d627e8");
};

const CGTmcCoord &CGTmcRect::topRight() const
{
    return m_topRight;
}

CTmcStorageId &CGTmcStorageIdList::at(int index)
{
    return doAt(index);
}
