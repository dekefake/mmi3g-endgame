/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN13CHRISegmentIdC1Ev=0x08213d3c _ZN15CMapSegmentListC1ERK13CHRISegmentId=0x082227f8 _ZN16CMapPositionListC1Ev=0x08222204 _ZN30CMapRouteDisplayInfoCalculatorC1Ev=0x0821d35c _ZN14CRouteOverviewC1EPiP15CMapSegmentListP16CMapPositionList=0x0822e860 _ZN14CRouteOverviewD1Ev=0x0822e8e8 _ZN12CRouteUpdateC1EPiP15CMapSegmentListP16CMapPositionList=0x0822dc38 _ZN12CRouteUpdateD1Ev=0x0822dcc0 _ZN11CRouteTrackC1EPiP15CMapSegmentListP16CMapPositionList=0x0822edb0 _ZN11CRouteTrackD1Ev=0x0822ee3c */
#pragma interface
#include "CRouteSegmentList.h"

class CEngineListener;
struct SMapRouteRequest;

class CMapPositionList {
public:
    CMapPositionList();

private:
    char m_data[5948];
};

class CMapSegmentList : public CRouteSegmentList {
public:
    CMapSegmentList(const CHRISegmentId &id);
    virtual ~CMapSegmentList();

private:
    char m_632[3400];
};

class CRouteOverview {
public:
    CRouteOverview(int *isCancelled, CMapSegmentList *segments, CMapPositionList *positions);
    ~CRouteOverview();

    int calculate(const SMapRouteRequest *request, CEngineListener *listener) __asm__("FUN_0822ebf8");

private:
    int m_data[29];
};

class CRouteUpdate {
public:
    CRouteUpdate(int *isCancelled, CMapSegmentList *segments, CMapPositionList *positions);
    ~CRouteUpdate();

    int calculate(const SMapRouteRequest *request, CEngineListener *listener) __asm__("FUN_0822e020");

private:
    int m_data[19];
};

class CRouteTrack {
public:
    CRouteTrack(int *isCancelled, CMapSegmentList *segments, CMapPositionList *positions);
    ~CRouteTrack();

    int calculate(const SMapRouteRequest *request, CEngineListener *listener) __asm__("FUN_0822f304");

private:
    int m_data[27];
};

class CMapRouteDisplayInfoCalculator {
public:
    CMapRouteDisplayInfoCalculator();

    int calculateOverview(const SMapRouteRequest *request, CEngineListener *listener) __asm__("FUN_0821d138");
    int calculateUpdate(const SMapRouteRequest *request, CEngineListener *listener) __asm__("FUN_0821d190");
    int calculateTrack(const SMapRouteRequest *request, CEngineListener *listener) __asm__("FUN_0821d1e8");

private:
    CMapSegmentList m_segments;
    CMapPositionList m_positions;
    int m_isCancelled;
};

CMapRouteDisplayInfoCalculator::CMapRouteDisplayInfoCalculator() : m_segments(CHRISegmentId()), m_isCancelled(0)
{
}

int CMapRouteDisplayInfoCalculator::calculateOverview(const SMapRouteRequest *request, CEngineListener *listener)
{
    CRouteOverview overview(&m_isCancelled, &m_segments, &m_positions);
    return overview.calculate(request, listener);
}

int CMapRouteDisplayInfoCalculator::calculateUpdate(const SMapRouteRequest *request, CEngineListener *listener)
{
    CRouteUpdate update(&m_isCancelled, &m_segments, &m_positions);
    return update.calculate(request, listener);
}

int CMapRouteDisplayInfoCalculator::calculateTrack(const SMapRouteRequest *request, CEngineListener *listener)
{
    CRouteTrack track(&m_isCancelled, &m_segments, &m_positions);
    return track.calculate(request, listener);
}
