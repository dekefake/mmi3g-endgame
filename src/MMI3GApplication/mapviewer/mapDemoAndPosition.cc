/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN12CBthsIntListC1Ev=0x08073e7c _ZN10CTmcIdListC1ERKS_=0x080f87ec */

#pragma interface

#include "CHBTrace.h"

class CHBString;
class CHBInputStream;

CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");

class CGMapDemoPlayer {
public:
    void loadDemo(const CHBString &name) __asm__("FUN_080c28bc");
};

class CGMapDemoView {
public:
    void requestSetDemoByFilename(const CHBString &name) __asm__("FUN_080bad6c");

private:
    int m_0[76];
    CGMapDemoPlayer m_player;
};

extern const CHBTraceInfo traceSetDemoByFilename __asm__("d_09a6c488");

void CGMapDemoView::requestSetDemoByFilename(const CHBString &name)
{
    CHBTrace trace(&traceSetDemoByFilename);
    m_player.loadDemo(name);
}

class CGMapPosInfoCollector {
public:
    void requestPositionInfo(const int &radius) __asm__("FUN_08120238");
};

class CGMapViewerApp {
public:
    int readPositionRadius(CHBInputStream &stream) __asm__("FUN_08110cc4");

private:
    int m_0[1306];
    CGMapPosInfoCollector m_positions;
};

int CGMapViewerApp::readPositionRadius(CHBInputStream &stream)
{
    int radius;
    stream >> radius;
    m_positions.requestPositionInfo(radius);
    return 1;
}

class CMapSource {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int state();
};

class CMapSourceUser {
public:
    int updateState() __asm__("FUN_080e010c");

private:
    int m_0[29];
    CMapSource *m_source;
    int m_120[2];
    int m_state;
};

int CMapSourceUser::updateState()
{
    if (m_source == 0)
        return 0;
    m_state = m_source->state();
    return m_state;
}

struct SListValue {
    SListValue();
    int m_data[4];
};

class CBthsIntList {
public:
    CBthsIntList();
    CBthsIntList &operator=(const CBthsIntList &other) __asm__("FUN_080d6bd4");

private:
    int m_data[4];
};

struct CTmcIdList {
    CTmcIdList(const CTmcIdList &other);

    int m_id;
    CBthsIntList m_values;
};

CTmcIdList::CTmcIdList(const CTmcIdList &other)
{
    m_id = other.m_id;
    m_values = other.m_values;
}
