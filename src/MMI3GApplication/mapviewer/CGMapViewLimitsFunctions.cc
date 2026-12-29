/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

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

class CGMapView {
public:
    void drawingFinished() __asm__("FUN_08d3ba7c");
    void responseSetVisible() __asm__("FUN_08d3bb98");

    int m_pad[9910];
    int m_value;
};

class CNavSegmentCard {
public:
    CNavSegmentCard &operator=(CNavSegmentCard &) __asm__("FUN_0815d168");

    int m_pad[10];
};

class CNavSelectionRange : public CNavSegmentCard {
public:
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

void CGMapView::responseSetVisible()
{
    CHBTrace trace(&traceResponseSetVisible);
    if (!m_value)
        hbAssertFailed(1832, sCGMapViewCpp);
    drawingFinished();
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
