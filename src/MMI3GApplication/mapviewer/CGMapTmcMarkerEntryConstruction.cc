/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGMapTmcMarkerEntryC1ERK17SGMapTmcMarkerKeyRKi=0x09278908 _ZN25CMapTmcMarkerTexturesBaseD2Ev=0x09278dd4 _ZN22CGMapTmcMarkerTexturesD1Ev=0x09278dec */

class SGMapTmcMarkerKey;

class SMapTmcMarkerEntryValue {
public:
    int m_0;
    int m_4;
};

class CGMapTmcMarkerEntry {
public:
    CGMapTmcMarkerEntry(const SGMapTmcMarkerKey &gMapTmcMarkerKey, const int &value);

    SMapTmcMarkerEntryValue m_0;
    int m_8;
};

class CMapTmcMarkerTexturesBase {
public:
    ~CMapTmcMarkerTexturesBase();

    int m_0;
};

class CGMapTmcMarkerTextures : public CMapTmcMarkerTexturesBase {
public:
    ~CGMapTmcMarkerTextures();
};

class SGMapTmcMarkerKey {
public:
    SMapTmcMarkerEntryValue m_0;
};

CGMapTmcMarkerEntry::CGMapTmcMarkerEntry(const SGMapTmcMarkerKey &gMapTmcMarkerKey, const int &value)
{
    m_0 = gMapTmcMarkerKey.m_0;
    m_8 = value;
}

CGMapTmcMarkerTextures::~CGMapTmcMarkerTextures()
{
}
