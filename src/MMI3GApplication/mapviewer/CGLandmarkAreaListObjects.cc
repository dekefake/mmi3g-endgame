/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CGMapImageIdC2Ev=0x092a3134 _ZN19CGMapNameTextSourceC1Ev=0x092a314c _ZTV17CGMapPlacedTarget=0x09a0135c _ZN14CGMapNameImageC2Ev=0x0929a340 _ZN17CGMapPlacedTargetC1ERK20SGMapTargetReference=0x092a31ac _ZTV18CGMapPlacedTmcSign=0x09a01370 _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN21CMapPlacedTmcSignBaseD2Ev=0x0929a360 _ZN18CGMapPlacedTmcSignD1Ev=0x092a3304 _ZN21CLandmarkAreaListBaseD2Ev=0x092a4a54 _ZN18CGLandmarkAreaListD1Ev=0x092a4a84 */

#pragma interface

class SGMapTargetReference;

class CLandmarkAreaListBase {
public:
    ~CLandmarkAreaListBase();

    int m_0;
};

class CGLandmarkAreaList : public CLandmarkAreaListBase {
public:
    ~CGLandmarkAreaList();
};

class CGMapImageId {
public:
    CGMapImageId();

    int m_0[2];
};

class CGMapNameImage {
public:
    CGMapNameImage();
    virtual ~CGMapNameImage();
};

class CGMapNameTextSource : public CGMapImageId {
public:
    CGMapNameTextSource();

    int m_8;
    int m_12;
    int m_16;
};

class CGRouteMarkerPosition {
public:
    CGRouteMarkerPosition &operator=(const SGMapTargetReference &other) __asm__("FUN_08d309fc");

    int m_0;
};

class CGMapPlacedTarget : public CGMapNameImage {
public:
    CGMapPlacedTarget(const SGMapTargetReference &gMapTargetReference);
    virtual ~CGMapPlacedTarget();

    int m_4;
    int m_8;
    int m_12;
    CGRouteMarkerPosition m_16;
};

class CMapPlacedTmcSignBase {
public:
    virtual ~CMapPlacedTmcSignBase();

    int m_4[2];
};

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();

    int m_0;
};

class CGMapPlacedTmcSign : public CMapPlacedTmcSignBase {
public:
    virtual ~CGMapPlacedTmcSign();

    int m_12;
    int m_16[3];
    CGTmcEventCodeList m_28;
};

CGMapNameTextSource::CGMapNameTextSource()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

CGMapPlacedTarget::CGMapPlacedTarget(const SGMapTargetReference &gMapTargetReference)
{
    m_12 = 0;
    m_16 = gMapTargetReference;
    m_4 = 9;
}

CGMapPlacedTmcSign::~CGMapPlacedTmcSign()
{
    m_12 = 0;
}

CGLandmarkAreaList::~CGLandmarkAreaList()
{
}
