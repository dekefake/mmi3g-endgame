/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN18SMapviewerElement1D1Ev=0x08052c0e _ZN7CHBListI18SMapviewerElement1ED1Ev=0x08052c1c _ZN18SMapviewerElement2D1Ev=0x08052e44 _ZN7CHBListI18SMapviewerElement2ED1Ev=0x08052e54 _ZN19CGTmcMessageIdEntryD1Ev=0x08052edc _ZN7CHBListI19CGTmcMessageIdEntryED1Ev=0x08052eec _ZN18SMapviewerElement3D1Ev=0x08052f74 _ZN7CHBListI18SMapviewerElement3ED1Ev=0x08052f84 _ZN19CHBThreadLoadResultD1Ev=0x08084198 _ZN7CHBListI19CHBThreadLoadResultED1Ev=0x0806a95c _ZN18SMapviewerElement4D1Ev=0x0808260c _ZN7CHBListI18SMapviewerElement4ED1Ev=0x080826a4 _ZN15CGMapObjectFlagD1Ev=0x08110be2 _ZN7CHBListI15CGMapObjectFlagED1Ev=0x08111b94 _ZN23SMapviewerElement5ValueD1Ev=0x081b0388 _ZN7CHBListI18SMapviewerElement5ED1Ev=0x08111dd8 _ZN11CGGMemEntryD1Ev=0x08cf66d4 _ZN7CHBListI11CGGMemEntryED1Ev=0x08cf66ec _ZN18SMapviewerElement7D1Ev=0x08cf66bc _ZN7CHBListI18SMapviewerElement7ED1Ev=0x08cf6744 _ZN18SMapviewerElement8D1Ev=0x08cf66a4 _ZN7CHBListI18SMapviewerElement8ED1Ev=0x08cf679c _ZN13CGOpenGLEntryD1Ev=0x08d0d518 _ZN7CHBListI13CGOpenGLEntryED1Ev=0x08d0d57c _ZN14CHBListResetOpD1Ev=0x08d0e2d2 _ZN7CHBListI14CHBListResetOpED1Ev=0x08d0e35c _ZN19SMapviewerElement11D1Ev=0x08d132c0 _ZN7CHBListI19SMapviewerElement11ED1Ev=0x08d132d8 _ZN12CScreenPointD1Ev=0x08d131f8 _ZN7CHBListI12CScreenPointED1Ev=0x08d13360 _ZN19SMapviewerElement12D1Ev=0x08d13188 _ZN7CHBListI19SMapviewerElement12ED1Ev=0x08d14648 _ZN19CGRouteTileAccessorD1Ev=0x0925a6fc _ZN7CHBListI19CGRouteTileAccessorED1Ev=0x08d35624 _ZN19CGTrailTileAccessorD1Ev=0x0925a5a0 _ZN7CHBListI19CGTrailTileAccessorED1Ev=0x08d36fa4 _ZN19SMapviewerElement17D1Ev=0x08d5ba1e _ZN7CHBListI19SMapviewerElement17ED1Ev=0x08d5bba0 _ZN17CGGdbTileAccessorD1Ev=0x09263850 _ZN7CHBListI17CGGdbTileAccessorED1Ev=0x0925b4e4 _ZN17CGPoiTileAccessorD1Ev=0x092638bc _ZN7CHBListI17CGPoiTileAccessorED1Ev=0x0925bb88 _ZN15CGNamingTilePtrD1Ev=0x0925a654 _ZN7CHBListI15CGNamingTilePtrED1Ev=0x09332da0 _ZN24SMapviewerElement21ValueD1Ev=0x0925a654 _ZN7CHBListI19SMapviewerElement21ED1Ev=0x09337018 _ZN24SMapviewerElement23ValueD1Ev=0x09341474 _ZN7CHBListI19SMapviewerElement23ED1Ev=0x09341d9c _ZN24SMapviewerElement24ValueD1Ev=0x09341474 _ZN7CHBListI19SMapviewerElement24ED1Ev=0x09342074 _ZN19CGSceneryTileImagesD1Ev=0x08d130f8 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SMapviewerElement1 {
    ~SMapviewerElement1();

    int m_data[2];
};

template CHBList<SMapviewerElement1>::~CHBList();

struct SMapviewerElement2 {
    ~SMapviewerElement2();

    int m_data[2];
};

template CHBList<SMapviewerElement2>::~CHBList();

struct CGTmcMessageIdEntry {
    ~CGTmcMessageIdEntry();

    int m_data[2];
};

template CHBList<CGTmcMessageIdEntry>::~CHBList();

struct SMapviewerElement3 {
    ~SMapviewerElement3();

    int m_data[2];
};

template CHBList<SMapviewerElement3>::~CHBList();

struct CHBThreadLoadResult {
    ~CHBThreadLoadResult();

    int m_data[6];
};

template CHBList<CHBThreadLoadResult>::~CHBList();

struct SMapviewerElement4 {
    ~SMapviewerElement4();

    int m_data[3];
};

template CHBList<SMapviewerElement4>::~CHBList();

struct CGMapObjectFlag {
    ~CGMapObjectFlag();

    int m_data[2];
};

template CHBList<CGMapObjectFlag>::~CHBList();

struct SMapviewerElement5Value {
    ~SMapviewerElement5Value();

    int m_data[8];
};

struct SMapviewerElement5 {
    int m_key[2];
    SMapviewerElement5Value m_value;
};

template CHBList<SMapviewerElement5>::~CHBList();

struct CGGMemEntry {
    ~CGGMemEntry();

    int m_data[5];
};

template CHBList<CGGMemEntry>::~CHBList();

struct SMapviewerElement7 {
    ~SMapviewerElement7();

    int m_data[4];
};

template CHBList<SMapviewerElement7>::~CHBList();

struct SMapviewerElement8 {
    ~SMapviewerElement8();

    int m_data[3];
};

template CHBList<SMapviewerElement8>::~CHBList();

struct CGOpenGLEntry {
    ~CGOpenGLEntry();

    int m_data[2];
};

template CHBList<CGOpenGLEntry>::~CHBList();

struct CHBListResetOp {
    ~CHBListResetOp();

    int m_data[2];
};

template CHBList<CHBListResetOp>::~CHBList();

class CGSceneryTileImages {
public:
    ~CGSceneryTileImages();
};

struct SMapviewerElement11 {
    ~SMapviewerElement11();

    char m_data[12];
    CGSceneryTileImages m_sceneryTileImages;
    char m_pad13[43];
};

template CHBList<SMapviewerElement11>::~CHBList();

struct CScreenPoint {
    ~CScreenPoint();

    int m_data[6];
};

template CHBList<CScreenPoint>::~CHBList();

struct SMapviewerElement12 {
    ~SMapviewerElement12();

    int m_data[8];
};

template CHBList<SMapviewerElement12>::~CHBList();

struct CGRouteTileAccessor {
    ~CGRouteTileAccessor();

    int m_data[1];
};

template CHBList<CGRouteTileAccessor>::~CHBList();

struct CGTrailTileAccessor {
    ~CGTrailTileAccessor();

    int m_data[1];
};

template CHBList<CGTrailTileAccessor>::~CHBList();

struct SMapviewerElement17 {
    ~SMapviewerElement17();

    int m_data[2];
};

template CHBList<SMapviewerElement17>::~CHBList();

struct CGGdbTileAccessor {
    ~CGGdbTileAccessor();

    int m_data[1];
};

template CHBList<CGGdbTileAccessor>::~CHBList();

struct CGPoiTileAccessor {
    ~CGPoiTileAccessor();

    int m_data[1];
};

template CHBList<CGPoiTileAccessor>::~CHBList();

struct CGNamingTilePtr {
    ~CGNamingTilePtr();

    int m_data[1];
};

template CHBList<CGNamingTilePtr>::~CHBList();

struct SMapviewerElement21Value {
    ~SMapviewerElement21Value();

    int m_data[14];
};

struct SMapviewerElement21 {
    int m_key[4];
    SMapviewerElement21Value m_value;
};

template CHBList<SMapviewerElement21>::~CHBList();

struct SMapviewerElement23Value {
    ~SMapviewerElement23Value();

    int m_data[2];
};

struct SMapviewerElement23 {
    int m_key[15];
    SMapviewerElement23Value m_value;
};

template CHBList<SMapviewerElement23>::~CHBList();

struct SMapviewerElement24Value {
    ~SMapviewerElement24Value();

    int m_data[4];
};

struct SMapviewerElement24 {
    int m_key[1];
    SMapviewerElement24Value m_value;
};

template CHBList<SMapviewerElement24>::~CHBList();

SMapviewerElement11::~SMapviewerElement11()
{
}
