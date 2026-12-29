/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN13CGuidanceLockC1Ev=0x082c1e3c _ZN8CVisitorD0Ev=0x08d85ec8 _ZTV13CGuidanceLock=0x094673b8 _ZTV8CVisitor=0x09845420 */
#include "CHBTrace.h"

#pragma interface

class CHBLogdevStream;
class CHBNal;
class CNavExDeviceMapRouteDisplayData;

class SHouseCorner {
public:
    void set(int value, int value2) __asm__("FUN_0827c3b8");
};

class CGuidanceLock {
public:
    CGuidanceLock();
    virtual void v0();

    int m_value;
};

class CPNavClient {
public:
    void notify(int updateNav) __asm__("FUN_0856a594");

    int m_pad[12];
    int m_value;
};

class CVisitor {
public:
    virtual ~CVisitor();
};

class CNavRISegmentInfoList {
public:
    bool getManeuverPosition(int, int &, int &, int &, int &) __asm__("FUN_08e35920");
};

class CNavSectionInfo {
public:
    bool getWayChangeBoundingBox(int &value, int &value2, int &value3, int &value4) __asm__("FUN_08d88148");

    int m_pad[6];
    CNavRISegmentInfoList m_navRISegmentInfoList;
};

class CHBNetworkMasterShadow {
public:
    void sendFBlockIDsStatus(CHBNal *nal) __asm__("FUN_08dd89c4");

    int m_pad[14];
    int m_value;
};

class CHBNal {
public:
    int sendFBlockList() __asm__("FUN_09370f84");
};

class CNavExDeviceMapRouteDisplay {
public:
    void responseMRD_SegmentChanged(CHBLogdevStream &logdevStream) __asm__("FUN_08e24874");

    int m_pad[43];
    CNavExDeviceMapRouteDisplayData *m_navExDeviceMapRouteDisplayData;
};

class CMostProperty {
public:
    int send() __asm__("FUN_08099b1a");
};

class CNavExDeviceMapRouteDisplayData {
public:
    int m_pad[17784];
    CMostProperty m_mostProperty;
};

class CPNavClientListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();

    int m_value;
};

class CPNavClientData {
public:
    int m_pad[3];
};

extern const CHBTraceInfo traceUpdates __asm__("d_09ce0774");
extern const CHBTraceInfo tracePrinting __asm__("d_09d0f734");
extern const CHBTraceInfo traceSendFBlockIDsStatus __asm__("d_09d0fd08");
extern const CHBTraceInfo traceResponseMRDSegmentChanged __asm__("d_09d10970");
extern const char sMapPresCtrlNavUpdateNav[] __asm__("s_09561c14");
extern const char sCHBNetworkMasterShadowSendFBlockIDsStatusSending[] __asm__("s_09853f94");
extern const char sCNavExDeviceMapRouteDisplayResponseMRDSegmentCha[] __asm__("s_09864220");

void handle4(SHouseCorner *, int, int, int, int) __asm__("FUN_0827c384");
void handle6(const int *, const int &) __asm__("FUN_082c1cdc");
void handle5(const int *) __asm__("FUN_082c1e18");
CPNavClientListener *handle8(CPNavClientData *) __asm__("FUN_0856a55c");
void handle7(CPNavClientData *, int, int) __asm__("FUN_0856d65e");
void handle9(CPNavClientData *) __asm__("FUN_0856d68a");
void handle10(CVisitor *) __asm__("FUN_08d85de0");
int handle11(CMostProperty *, CHBLogdevStream *) __asm__("FUN_08e15a34");
void handle12() __asm__("FUN_08e46fa0");
void handle13() __asm__("FUN_08e48040");
void handle14() __asm__("FUN_08e49e10");
int latinCompareExpanded3(int, const char *, const char *, int, const int &, int) __asm__("FUN_08e7f224");
void handle(int, int value, int value2) __asm__("FUN_08e46fe8");
void handle2(int, int value, int value2) __asm__("FUN_08e48088");
void handle3(int, int value, int value2) __asm__("FUN_08e49e58");
int latinCompareExpanded(int value, const char *text, const char *text2, int value2, const int &value3) __asm__("FUN_08e7f3c4");
int latinCompareExpanded2(int value, const char *text, const char *text2, int value2, const int &value3) __asm__("FUN_08e7f3e4");

void SHouseCorner::set(int value, int value2)
{
    handle4(this, value, value2, 0, 0);
}

CGuidanceLock::CGuidanceLock()
{
    handle5(&m_value);
    int value = 0;
    handle6(&m_value, value);
}

void CPNavClient::notify(int updateNav)
{
    CHBTrace trace(&traceUpdates);
    if (m_value) {
        trace.info(sMapPresCtrlNavUpdateNav, updateNav);
        CPNavClientData navClientData;
        handle7(&navClientData, 1, updateNav);
        CPNavClientListener *navClientListener = handle8(&navClientData);
        navClientListener->m_value = m_value;
        navClientListener->v3();
        handle9(&navClientData);
    }
}

CVisitor::~CVisitor()
{
    {
        CHBTrace trace(&tracePrinting);
    }
    handle10(this);
}

bool CNavSectionInfo::getWayChangeBoundingBox(int &value, int &value2, int &value3, int &value4)
{
    return m_navRISegmentInfoList.getManeuverPosition(42, value, value2, value3, value4);
}

void CHBNetworkMasterShadow::sendFBlockIDsStatus(CHBNal *nal)
{
    CHBTrace trace(&traceSendFBlockIDsStatus);
    if (m_value == 1) {
        trace.info(sCHBNetworkMasterShadowSendFBlockIDsStatusSending);
        nal->sendFBlockList();
    }
}

void CNavExDeviceMapRouteDisplay::responseMRD_SegmentChanged(CHBLogdevStream &logdevStream)
{
    CHBTrace trace(&traceResponseMRDSegmentChanged);
    CMostProperty *mostProperty = &m_navExDeviceMapRouteDisplayData->m_mostProperty;
    if (handle11(mostProperty, &logdevStream))
        mostProperty->send();
    else
        trace.info(sCNavExDeviceMapRouteDisplayResponseMRDSegmentCha);
}

void handle(int, int value, int value2)
{
    if (value == 1) {
        if (!value2) {
            handle12();
            return;
        }
    }
}

void handle2(int, int value, int value2)
{
    if (value == 1) {
        if (!value2) {
            handle13();
            return;
        }
    }
}

void handle3(int, int value, int value2)
{
    if (value == 1) {
        if (!value2) {
            handle14();
            return;
        }
    }
}

int latinCompareExpanded(int value, const char *text, const char *text2, int value2, const int &value3)
{
    return latinCompareExpanded3(value, text, text2, value2, value3, 1);
}

int latinCompareExpanded2(int value, const char *text, const char *text2, int value2, const int &value3)
{
    return latinCompareExpanded3(value, text, text2, value2, value3, 0);
}
