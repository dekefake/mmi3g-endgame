/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN20CGMapStyleStreetSignC1EP17CGMapStyleContexttRP16SGMapStyleShadow=0x0927b0a4 _ZN15CGMapStylePointC2EP17CGMapPointContext=0x0927cc94 _ZTV20CGMapStyleStreetSign=0x099fcee0 */
#include "CHBTrace.h"

#pragma interface

class CGMapPointContext;
class CGMapStyleContext;
class CGMapSurface;
class CGRouteAreasData2;
class CGRouteAreasData;
class CGWindowId;
class CScreenSize;
class SGMapStyleShadow;

class CGLContext {
public:
    void setSurface(CScreenSize &screenSize, CGMapSurface &mapSurface) __asm__("FUN_08d07ef4");

    int m_pad[12];
    int m_value;
    int m_pad2[2];
    void *m_value2;
};

class CGSurfaceQnx {
public:
    void attachWindowSurface(void *, int, CGWindowId &) __asm__("FUN_08d06f38");
};

class CScreenSize : public CGSurfaceQnx {
public:
};

class CGWindowId {
public:
};

class CGMapSurface : public CGWindowId {
public:
};

class CNavStateWriter {
public:
    CNavStateWriter &write(CGRouteAreasData &) __asm__("FUN_0805edb2");
};

class CHBStream : public CNavStateWriter {
public:
    CHBStream &operator<<(CGRouteAreasData2 &) __asm__("FUN_0806232e");
};

class CHBOutputStream : public CHBStream {
public:
};

class CGMap2DObjectStates {
public:
    int m_value;
};

class CGMapStylePoint {
public:
    CGMapStylePoint(CGMapPointContext *);
    CGMapStylePoint();
    virtual void v0();

    int m_pad[2];
};

class CGMapStyleStreetSign : public CGMapStylePoint {
public:
    CGMapStyleStreetSign(CGMapStyleContext *mapStyleContext, unsigned short value, SGMapStyleShadow *&value2);

    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
    int m_value7;
    SGMapStyleShadow **m_value8;
};

class CGMapPointContext {
public:
};

class CGMapStyleContext : public CGMapPointContext {
public:
};

class CGTmcPoint {
public:
    int m_value;
    int m_value2;
};

class CGTmcBoundsData {
public:
    int m_value;
    int m_value2;
};

class CGTmcBounds : public CGTmcPoint {
public:
    void grow(int value) __asm__("FUN_092d5320");

    CGTmcBoundsData m_tmcBoundsData;
};

class CGRouteAreasData {
public:
    int m_value;
    int m_value2;
};

class CGRouteAreasData2 {
public:
    int m_value;
    int m_value2;
};

class CGMapStyleStreetSignData {
public:
    int m_pad[3];
};

extern const char sText[] __asm__("d_099fcf24");
extern const CHBTraceInfo traceAttachWindowSurface __asm__("d_09d0ca00");

int formatText(void *, const char *, ...) __asm__("FUN_0804bf58");
CHBOutputStream &operator<<(CHBOutputStream &, const int &) __asm__("FUN_0805e9f6");
int hashName(CGMapStyleStreetSignData *, int) __asm__("FUN_08d1dd98");
CGRouteAreasData *handle(CGMap2DObjectStates *, int) __asm__("FUN_08d31d4c");
CGTmcPoint &subtractPoint(CGTmcPoint &, CGTmcPoint &) __asm__("FUN_092d52e0");
int handle2(CGTmcBoundsData *, CGTmcPoint *) __asm__("FUN_092d5300");
CHBOutputStream &operatorValue(CHBOutputStream &outputStream, CGMap2DObjectStates &map2DObjectStates) __asm__("FUN_08d31d84");

void CGLContext::setSurface(CScreenSize &screenSize, CGMapSurface &mapSurface)
{
    CHBTrace trace(&traceAttachWindowSurface);
    screenSize.attachWindowSurface(m_value2, m_value, mapSurface);
}

CHBOutputStream &operatorValue(CHBOutputStream &outputStream, CGMap2DObjectStates &map2DObjectStates)
{
    CGRouteAreasData2 routeAreasData2;
    routeAreasData2.m_value = map2DObjectStates.m_value;
    outputStream << routeAreasData2;
    int value = map2DObjectStates.m_value;
    for (int i = 0; i < value; i++) {
        CGRouteAreasData *routeAreasData = handle(&map2DObjectStates, i);
        routeAreasData2.m_value2 = routeAreasData->m_value2;
        outputStream << routeAreasData2.m_value2;
        outputStream.write(*routeAreasData);
    }
    return outputStream;
}

CGMapStyleStreetSign::CGMapStyleStreetSign(CGMapStyleContext *mapStyleContext, unsigned short value, SGMapStyleShadow *&value2)
    : CGMapStylePoint(mapStyleContext)
{
    m_value2 = 0;
    m_value3 = 0;
    m_value4 = 0;
    m_value5 = -1;
    m_value8 = &value2;
    m_value6 = 3;
    m_value7 = 3;
    CGMapStyleStreetSignData mapStyleStreetSignData;
    formatText(&mapStyleStreetSignData, sText, value);
    int hashName2 = hashName(&mapStyleStreetSignData, -1);
    m_value = hashName2;
}

void CGTmcBounds::grow(int value)
{
    CGTmcBoundsData *tmcBoundsData = &m_tmcBoundsData;
    if (m_value <= m_tmcBoundsData.m_value && m_value2 <= tmcBoundsData->m_value2) {
        CGTmcPoint tmcPoint;
        tmcPoint.m_value = value;
        tmcPoint.m_value2 = value;
        subtractPoint(*this, tmcPoint);
        tmcPoint.m_value = value;
        tmcPoint.m_value2 = value;
        handle2(tmcBoundsData, &tmcPoint);
    }
}
