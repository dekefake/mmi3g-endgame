/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN19SMapviewerElement13C1Ev=0x08d16258 _Znaj=0x0807e760 _ZN7CHBListI19SMapviewerElement13EC1Ei=0x08d1627c _ZN21CGManeuverDescriptionC1Ev=0x08d2fb2c _ZN7CHBListI21CGManeuverDescriptionEC1Ei=0x08d2fb5c _ZN20CGMapSelectedSegmentC1Ev=0x08d316c8 _ZN7CHBListI20CGMapSelectedSegmentEC1Ei=0x08d36218 _ZN19SMapviewerElement18C1Ev=0x08d5bdcc _ZN7CHBListI19SMapviewerElement18EC1Ei=0x08d5bde0 _ZN18CGMapPlacedTmcSignC1Ev=0x092a3338 _ZN7CHBListI18CGMapPlacedTmcSignEC1Ei=0x092817cc _ZN17CGMapPlacedTargetC1Ev=0x092a31ec _ZN7CHBListI17CGMapPlacedTargetEC1Ei=0x09281928 _ZN14SGGlobeNewTileC1Ev=0x092e0e20 _ZN7CHBListI14SGGlobeNewTileEC1Ei=0x092e3ac4 _ZN10SGGlobeKeyC1Ev=0x092e7174 _ZN7CHBListI10SGGlobeKeyEC1Ei=0x092e7194 _ZN13SG3DMeshIndexC1Ev=0x093523f0 _ZN7CHBListI13SG3DMeshIndexEC1Ei=0x092fa5b8 _ZN9CGTmcLineC1Ev=0x09333100 _ZN7CHBListI9CGTmcLineEC1Ei=0x0933311c _ZN17CGDrawTileObjectsC1Ev=0x09336df8 _ZN7CHBListI17CGDrawTileObjectsEC1Ei=0x09338af8 _ZN14CGRouteSectionC1Ev=0x09341df8 _ZN7CHBListI14CGRouteSectionEC1Ei=0x0934256c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SMapviewerElement13 {
    SMapviewerElement13();
    ~SMapviewerElement13();

    int m_data[8];
};

template CHBList<SMapviewerElement13>::CHBList(int capacity);

struct CGManeuverDescription {
    CGManeuverDescription();
    ~CGManeuverDescription();

    int m_data[14];
};

template CHBList<CGManeuverDescription>::CHBList(int capacity);

struct CGMapSelectedSegment {
    CGMapSelectedSegment();
    ~CGMapSelectedSegment();

    int m_data[10];
};

template CHBList<CGMapSelectedSegment>::CHBList(int capacity);

struct SMapviewerElement18 {
    SMapviewerElement18();
    ~SMapviewerElement18();

    int m_0;
    int m_4;
};

template CHBList<SMapviewerElement18>::CHBList(int capacity);

struct CGMapPlacedTmcSign {
    CGMapPlacedTmcSign();
    ~CGMapPlacedTmcSign();

    int m_data[13];
};

template CHBList<CGMapPlacedTmcSign>::CHBList(int capacity);

struct CGMapPlacedTarget {
    CGMapPlacedTarget();
    ~CGMapPlacedTarget();

    int m_data[9];
};

template CHBList<CGMapPlacedTarget>::CHBList(int capacity);

struct SGGlobeNewTile {
    SGGlobeNewTile();
    ~SGGlobeNewTile();

    int m_data[6];
};

template CHBList<SGGlobeNewTile>::CHBList(int capacity);

struct SGGlobeKey {
    SGGlobeKey();
    ~SGGlobeKey();

    int m_data[7];
};

template CHBList<SGGlobeKey>::CHBList(int capacity);

struct SG3DMeshIndex {
    SG3DMeshIndex();
    ~SG3DMeshIndex();

    int m_data[3];
};

template CHBList<SG3DMeshIndex>::CHBList(int capacity);

struct CGTmcLine {
    CGTmcLine();
    ~CGTmcLine();

    int m_data[6];
};

template CHBList<CGTmcLine>::CHBList(int capacity);

struct CGDrawTileObjects {
    CGDrawTileObjects();
    ~CGDrawTileObjects();

    int m_data[18];
};

template CHBList<CGDrawTileObjects>::CHBList(int capacity);

struct CGRouteSection {
    CGRouteSection();
    ~CGRouteSection();

    int m_data[17];
};

template CHBList<CGRouteSection>::CHBList(int capacity);

SMapviewerElement18::SMapviewerElement18()
    : m_0(0), m_4(0)
{
}
