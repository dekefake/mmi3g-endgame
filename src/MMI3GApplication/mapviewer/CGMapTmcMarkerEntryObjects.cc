/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGMapTmcMarkerEntryC1Ev=0x09278d9c _ZN29CMapTmcMarkerTexturesBaseBaseD2Ev=0x09278964 _ZN25CMapTmcMarkerTexturesBaseD2Ev=0x09278dd4 _ZN22CGMapTmcMarkerTexturesC1Ev=0x09278fe0 */

class CGMapTmcMarkerEntry {
public:
    CGMapTmcMarkerEntry();

    signed char m_0;
    char m_1[3];
    int m_4;
    int m_8;
};

class CGMapTmcMarkerTextures {
public:
    CGMapTmcMarkerTextures();
    void init(int value7) __asm__("FUN_09278fbc");
};

class CMapTmcMarkerTexturesBaseBase {
public:
    ~CMapTmcMarkerTexturesBaseBase();

    int m_0;
};

class CMapTmcMarkerTexturesBase : public CMapTmcMarkerTexturesBaseBase {
public:
    ~CMapTmcMarkerTexturesBase();
};

CGMapTmcMarkerEntry::CGMapTmcMarkerEntry()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CMapTmcMarkerTexturesBase::~CMapTmcMarkerTexturesBase()
{
}

CGMapTmcMarkerTextures::CGMapTmcMarkerTextures()
{
    init(0);
}
