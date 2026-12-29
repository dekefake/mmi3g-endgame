/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CListStorageBaseBaseD2Ev=0x08d0e35c _ZN16CListStorageBaseD2Ev=0x08d0e45c _ZN16CGShadowImageMapC1Ev=0x08d0e4b0 */

class CGShadowImageMap {
public:
    CGShadowImageMap();
    void init(int value7) __asm__("FUN_08d0e48c");
};

class CListStorageBaseBase {
public:
    ~CListStorageBaseBase();

    int m_0;
};

class CListStorageBase : public CListStorageBaseBase {
public:
    ~CListStorageBase();
};

CListStorageBase::~CListStorageBase()
{
}

CGShadowImageMap::CGShadowImageMap()
{
    init(0);
}
