/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN22CNavSelectionRangeBaseC2EP16SNavSegmentRangeiiii=0x08338950 _ZN18CNavSelectionRangeC1ER16SNavSegmentRangeiiiiiiiiii=0x08d65eac _ZTV18CNavSelectionRange=0x0983cde4 */
#include "CHBTrace.h"

#pragma interface

class CGMapWindowId;
class IMapViewRegionListener;
class SNavSegmentRange;

class CGMapObjectFilter {
public:
    CGMapObjectFilter &operator=(CGMapObjectFilter &mapObjectFilter) __asm__("FUN_08d2c78c");

    int m_value;
    int m_value2;
};

class CHBStream {
public:
    CHBStream &operator<<(const int &) __asm__("FUN_0806232e");
};

class CHBOutputStream : public CHBStream {
public:
};

class CGMapGeoPosition {
public:
    int m_value;
    int m_value2;
};

class CValueStream {
public:
    CValueStream &operator>>(const int &) __asm__("FUN_08062310");
};

class CHBInputStream : public CValueStream {
public:
};

class CGMap2DPoint {
public:
    int m_value;
    int m_value2;
};

class CGMapViewParameters {
public:
    void append(int value) __asm__("FUN_08d32f58");

    int m_pad;
    int m_value;
};

class CGGRTileList {
public:
    void insert(int, int, IMapViewRegionListener *const *) __asm__("FUN_0805f480");
    int value() const { return m_value; }

    int m_value;
};

class CSGMapWindow {
public:
    int priority() __asm__("FUN_080d2c94");

    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
    int m_value7;
    int m_value8;
};

class CGMapView {
public:
    void startPendingJob() __asm__("FUN_08d33d6c");
    void drawingFinished() __asm__("FUN_08d3ba7c");
    void responseUpdate(CGMapWindowId *window, CSGMapWindow *mapWindow) __asm__("FUN_08d33ff4");
    void setRegionListener(IMapViewRegionListener *iMapViewRegionListener) __asm__("FUN_08d38e88");
    void responseSetVisible() __asm__("FUN_08d3bb98");
    int isWaitingForMapData() const __asm__("FUN_08d33d54");
    void setCarFollowing(int isFollowing) __asm__("FUN_08d34368");

    int m_pad[9910];
    int m_value;
    int m_pad2;
    CGGRTileList m_grTileList;
    int m_pad3[29];
    int m_value2;
    int m_pad4[104];
    int m_carFollowing;
    int m_pad40192[3];
    CSGMapWindow m_mapWindow;
    int m_pad40236[99];
    int m_waitingForMapData;
};

class CGMapWindowId {
public:
    int isValid() __asm__("FUN_080d2bde");
};

class CNavSegmentCard {
public:
    virtual void v0();
    CNavSegmentCard &operator=(CNavSegmentCard &) __asm__("FUN_0815d168");
};

class CNavSelectionRangeBase : public CNavSegmentCard {
public:
    CNavSelectionRangeBase(SNavSegmentRange *, int, int, int, int);
    CNavSelectionRangeBase();

    int m_pad[9];
};

class CNavSelectionRange : public CNavSelectionRangeBase {
public:
    CNavSelectionRange(SNavSegmentRange &navSegmentRange, int value, int value2, int value3, int value4, int value5, int value6, int value7, int value8, int value9, int value10);
    CNavSelectionRange &operator=(CNavSelectionRange &navSelectionRange) __asm__("FUN_08d65f90");

    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
};

class CGMapObjectStateListData {
public:
    int m_value;
    int m_value2;
};

extern const CHBTraceInfo traceResponseSetVisible __asm__("d_09d0d2c4");
extern const CHBTraceInfo traceResponseUpdate __asm__("d_09d0d30c");
extern const char sWindow[] __asm__("s_09833bc0");
extern const char sCGMapViewCpp[] __asm__("s_09833bcc");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
int assign(const int *, const int *) __asm__("FUN_08d2c74c");
void resize2(int, int, CGMapObjectStateListData *) __asm__("FUN_08d325c8");
void handle(const int *, const int &) __asm__("FUN_08d32f3c");
CHBOutputStream &writePosition(CHBOutputStream &outputStream, CGMapGeoPosition &mapGeoPosition) __asm__("FUN_08d31ba8");
CHBInputStream &operatorValue(CHBInputStream &inputStream, CGMap2DPoint &map2DPoint) __asm__("FUN_08d31be8");
void resize(int value) __asm__("FUN_08d32644");

CGMapObjectFilter &CGMapObjectFilter::operator=(CGMapObjectFilter &mapObjectFilter)
{
    m_value = mapObjectFilter.m_value;
    assign(&m_value2, &mapObjectFilter.m_value2);
    return *this;
}

CHBOutputStream &writePosition(CHBOutputStream &outputStream, CGMapGeoPosition &mapGeoPosition)
{
    int value = mapGeoPosition.m_value;
    outputStream << value;
    int value2 = mapGeoPosition.m_value2;
    outputStream << value2;
    return outputStream;
}

CHBInputStream &operatorValue(CHBInputStream &inputStream, CGMap2DPoint &map2DPoint)
{
    int value;
    inputStream >> value;
    int value2;
    inputStream >> value2;
    map2DPoint.m_value = value;
    map2DPoint.m_value2 = value2;
    return inputStream;
}

void resize(int value)
{
    CGMapObjectStateListData mapObjectStateListData;
    mapObjectStateListData.m_value = 0;
    mapObjectStateListData.m_value2 = 0;
    resize2(value, 0, &mapObjectStateListData);
}

void CGMapViewParameters::append(int value)
{
    handle(&m_value, value);
}

void CGMapView::responseUpdate(CGMapWindowId *window, CSGMapWindow *mapWindow)
{
    CHBTrace trace(&traceResponseUpdate);
    trace.info(sWindow, window->isValid());
    CSGMapWindow *mapWindow2 = &m_mapWindow;
    mapWindow2->m_value = mapWindow->m_value;
    mapWindow2->m_value2 = mapWindow->m_value2;
    mapWindow2->m_value3 = mapWindow->m_value3;
    mapWindow2->m_value4 = mapWindow->m_value4;
    mapWindow2->m_value5 = mapWindow->m_value5;
    mapWindow2->m_value6 = mapWindow->m_value6;
    mapWindow2->m_value7 = mapWindow->m_value7;
    mapWindow2->m_value8 = mapWindow->m_value8;
    if (mapWindow2->priority() == 0x7FFFFFFF)
        hbAssertFailed(648, sCGMapViewCpp);
    m_value2 = 1;
    startPendingJob();
}

void CGMapView::setRegionListener(IMapViewRegionListener *iMapViewRegionListener)
{
    if (iMapViewRegionListener) {
        IMapViewRegionListener *iMapViewRegionListener2 = iMapViewRegionListener;
        m_grTileList.insert(m_grTileList.value(), 1, &iMapViewRegionListener2);
    }
}

void CGMapView::responseSetVisible()
{
    CHBTrace trace(&traceResponseSetVisible);
    if (!m_value)
        hbAssertFailed(1832, sCGMapViewCpp);
    drawingFinished();
}

CNavSelectionRange::CNavSelectionRange(SNavSegmentRange &navSegmentRange, int value, int value2, int value3, int value4, int value5, int value6, int value7, int value8, int value9, int value10)
    : CNavSelectionRangeBase(&navSegmentRange, value, value2, value3, value5)
{
    m_value = value4;
    m_value2 = value8;
    m_value3 = value9;
    m_value4 = value10;
    m_value5 = value6;
    m_value6 = value7;
}

CNavSelectionRange &CNavSelectionRange::operator=(CNavSelectionRange &navSelectionRange)
{
    if (this != &navSelectionRange) {
        m_value = navSelectionRange.m_value;
        m_value2 = navSelectionRange.m_value2;
        m_value3 = navSelectionRange.m_value3;
        m_value4 = navSelectionRange.m_value4;
        m_value5 = navSelectionRange.m_value5;
        m_value6 = navSelectionRange.m_value6;
        CNavSegmentCard::operator=(navSelectionRange);
    }
    return *this;
}

int CGMapView::isWaitingForMapData() const
{
    return m_waitingForMapData;
}

void CGMapView::setCarFollowing(int isFollowing)
{
    m_carFollowing = isFollowing;
}
