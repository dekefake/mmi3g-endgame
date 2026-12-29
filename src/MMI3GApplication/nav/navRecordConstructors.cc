/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CGNavRouteMemoryEntryC1Ev=0x08156ef4 _ZN9CNavRouteC1Ev=0x0833eed4 _ZN16CGNavMetaDataMapC1Ev=0x08156edc _ZN13CNavSegmentIdC1Ev=0x083397bc _ZN16CNavGuidanceStepC1Ev=0x083365b8 _ZN16CNavManeuverListC1Ev=0x0833fb94 _ZN15CNavGeoPositionC1Ev=0x08340410 _ZN12CNavSignpostC1Ev=0x08340e70 */
#include "CHBString.h"

struct CNavRoute {
    CNavRoute();
    int m_0[35];
};

struct CGNavMetaDataMap {
    CGNavMetaDataMap();
    int m_0[14];
};

struct CNavSegmentId {
    CNavSegmentId();
    int m_0[1];
};

struct CNavManeuverList {
    CNavManeuverList();
    int m_0[6];
};

struct CNavGeoPosition {
    CNavGeoPosition();
    int m_0[2];
};

struct CNavSignpost {
    CNavSignpost();
    int m_0[1];
};

class CGNavRouteMemoryEntry {
public:
    CGNavRouteMemoryEntry();

private:
    int m_0;
    CNavRoute m_route;
    CHBString m_text;
    CGNavMetaDataMap m_metaDataMap;
    CNavSegmentId m_segmentId;
};

class CNavGuidanceStep {
public:
    CNavGuidanceStep();

private:
    int m_0;
    int m_4;
    CHBString m_text;
    int m_12;
    CNavManeuverList m_maneuverList;
    CNavGeoPosition m_geoPosition;
    CNavSignpost m_signpost;
};

CGNavRouteMemoryEntry::CGNavRouteMemoryEntry()
{
}

CNavGuidanceStep::CNavGuidanceStep()
    : m_0(0), m_12(0)
{
}
