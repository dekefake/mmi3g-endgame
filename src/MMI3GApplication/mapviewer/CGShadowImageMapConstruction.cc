/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGMapStyleIconC1Ev=0x08d0e424 _ZN16CListStorageBaseD2Ev=0x08d0e45c _ZN14CHBListStorageD1Ev=0x08d0e474 _ZN19CShadowImageMapBaseC2Ev=0x09312404 _ZN16CGShadowImageMapC1ERKS_=0x0931242c */

class CGMapStyleIcon {
public:
    CGMapStyleIcon();

    short m_0;
    short m_2;
    int m_4;
};

class CShadowImageMapBase {
public:
    CShadowImageMapBase();

    int m_0;
};

class CGShadowImageMap : public CShadowImageMapBase {
public:
    CGShadowImageMap(const CGShadowImageMap &other);
};

class CListStorageBase {
public:
    ~CListStorageBase();

    int m_0;
};

class CHBListStorage : public CListStorageBase {
public:
    ~CHBListStorage();
};

CGMapStyleIcon::CGMapStyleIcon()
{
    m_0 = 0;
    m_4 = 0;
}

CHBListStorage::~CHBListStorage()
{
}

CGShadowImageMap::CGShadowImageMap(const CGShadowImageMap &other)
{
}
