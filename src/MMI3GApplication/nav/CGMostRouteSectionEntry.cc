/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN21CGRouteTreeDumperBaseD2Ev=0x08d85de0 _ZN17CGRouteTreeDumperC1Ev=0x08d85e2c _ZN17CGRouteTreeDumperD1Ev=0x08d85e84 _ZN21CGRouteDistanceFinderC1Ei=0x08d863e4 _ZTV17CGRouteTreeDumper=0x09845420 _ZTV21CGRouteDistanceFinder=0x09845760 */
#include "CHBTrace.h"

#pragma interface

class CGNavDevCtrl;
class CGNavDevDetailGetCommandData;
class CGNavDevRTUpdateNodeCommandData;
class CGNavDevSegmentId;
class CNavExRouteSectionsLogdevFunction;
class CNavExValueDetailLogdevFunction;

class CGNavDevMachine {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15(int);
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    CGNavDevCtrl *controller() __asm__("FUN_08d6889c");
    void reset() __asm__("FUN_08d848f8");
    void onConnected() __asm__("FUN_08d84a5c");
};

class CNavRISegmentInfoList {
public:
    bool getManeuverPosition(int, int &, int &, int &, int &) __asm__("FUN_08e35920");
};

class CGMostRouteSectionEntry {
public:
    bool boundingBox(int &value, int &value2, int &value3, int &value4) __asm__("FUN_08d6b444");

    int m_pad[6];
    CNavRISegmentInfoList m_navRISegmentInfoList;
};

class CGNavDevRTSM : public CGNavDevMachine {
public:
    void initializeVariables() __asm__("FUN_08d70770");
};

class CGRouteTreeDumperBase {
public:
    virtual ~CGRouteTreeDumperBase();

};

class CGRouteTreeDumper : public CGRouteTreeDumperBase {
public:
    CGRouteTreeDumper();
    virtual ~CGRouteTreeDumper();

    int m_value;
};

class CGRouteDistanceFinder {
public:
    CGRouteDistanceFinder(int distance);
    virtual ~CGRouteDistanceFinder();

    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
};

class CSegmentReference {
public:
    void get(const int &, const int &, const int &, const int &) __asm__("FUN_081b045c");
};

class CGSegmentId : public CSegmentReference {
public:
};

class CGNavDevRTUpdateNodeCommand {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    int controller(CGNavDevRTUpdateNodeCommandData *navDevRTUpdateNodeCommandData) __asm__("FUN_08d8e00c");
    void update() __asm__("FUN_08d8e09c");

    int m_pad[9];
    CGNavDevMachine *m_navDevMachine;
};

class CHBLogFuncMethod {
public:
    void removeSession(unsigned short) __asm__("FUN_08c68c40");
};

class CNavExLogicalDevice {
public:
    CNavExValueDetailLogdevFunction &valueDetail() __asm__("FUN_081a8ccc");
    CNavExRouteSectionsLogdevFunction &routeSections() __asm__("FUN_081a9414");
};

class CNavExRouteSectionsLogdevFunction : public CHBLogFuncMethod {
public:
};

class CGNavDevCtrl {
public:
    int m_pad[1299];
    CNavExLogicalDevice *m_navExLogicalDevice;
};

class CGNavDevDetailGetCommand {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    int controller(CGNavDevDetailGetCommandData *navDevDetailGetCommandData) __asm__("FUN_08d8e574");
    void update() __asm__("FUN_08d8e604");

    CGNavDevMachine *m_navDevMachine;
};

class CNavExValueDetailLogdevFunction : public CHBLogFuncMethod {
public:
};

class CGMostRouteSectionEntryListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15(int);
};

class CGNavDevRTUpdateNodeCommandData {
public:
    int m_pad[9];
    int m_value;
};

class CGNavDevDetailGetCommandData {
public:
    int m_pad[9];
    int m_value;
};

extern const CHBTraceInfo traceMain __asm__("d_09d0f4d4");
extern const CHBTraceInfo traceMain2 __asm__("d_09d0f4ec");
extern const CHBTraceInfo traceSearch __asm__("d_09d0f728");
extern const CHBTraceInfo tracePrinting __asm__("d_09d0f734");
extern const CHBTraceInfo traceCGNavDevRTUpdateNodeCommand __asm__("d_09d0f7a0");
extern const CHBTraceInfo traceCGNavDevDetailGetCommand __asm__("d_09d0f7ac");
extern const char sINITCALLED[] __asm__("s_0983d314");
extern const char sCONNECTED[] __asm__("s_0983de14");
extern const char sDISCONNECTED[] __asm__("s_0983de28");
extern const char sINITCALLED2[] __asm__("s_0983eab0");
extern const char sPrintingTree[] __asm__("s_09845794");
extern const char sSearchWithDistance[] __asm__("s_09845830");
extern const char sUPDTNODEReceivedErrorRTUpdateNode[] __asm__("s_0984843c");
extern const char sUPDTNODEAbortCommandCGNavDevRTUpdateNodeCommand[] __asm__("s_09848464");
extern const char sReceivedErrorLIValueDetailGet[] __asm__("s_09848590");
extern const char sAbortCommandCGNavDevDetailGetCommand[] __asm__("s_098485b4");

void handle2(CGNavDevSegmentId *, const int &, const int &, const int &, const int &) __asm__("FUN_08339874");
void handle(CGMostRouteSectionEntryListener *) __asm__("FUN_08d84a70");
void reset(CGNavDevMachine *navDevMachine) __asm__("FUN_08d688b0");
void onConnected(CGNavDevMachine *navDevMachine) __asm__("FUN_08d6b50c");
void update(CGMostRouteSectionEntryListener *mostRouteSectionEntryListener) __asm__("FUN_08d6b568");
void reset2(CGNavDevRTSM *navDevRTSM) __asm__("FUN_08d70904");
CGNavDevSegmentId &navDevSegmentId(CGNavDevSegmentId &navDevSegmentId, CGSegmentId &segmentId) __asm__("FUN_08d8af98");

void reset(CGNavDevMachine *navDevMachine)
{
    CHBTrace trace(&traceMain);
    if (trace.isEnabled(64))
        trace.debug(sINITCALLED);
    navDevMachine->v15(2);
    navDevMachine->v44();
    navDevMachine->reset();
}

bool CGMostRouteSectionEntry::boundingBox(int &value, int &value2, int &value3, int &value4)
{
    return m_navRISegmentInfoList.getManeuverPosition(22, value, value2, value3, value4);
}

void onConnected(CGNavDevMachine *navDevMachine)
{
    CHBTrace trace(&traceMain2);
    if (trace.isEnabled(64))
        trace.debug(sCONNECTED);
    navDevMachine->onConnected();
}

void update(CGMostRouteSectionEntryListener *mostRouteSectionEntryListener)
{
    CHBTrace trace(&traceMain2);
    if (trace.isEnabled(64))
        trace.debug(sDISCONNECTED);
    mostRouteSectionEntryListener->v15(0);
    handle(mostRouteSectionEntryListener);
}

void reset2(CGNavDevRTSM *navDevRTSM)
{
    CHBTrace trace(&traceMain2);
    if (trace.isEnabled(64))
        trace.debug(sINITCALLED2);
    navDevRTSM->v15(2);
    navDevRTSM->initializeVariables();
    navDevRTSM->reset();
}

CGRouteTreeDumper::CGRouteTreeDumper()
{
    m_value = 0;
    CHBTrace trace(&tracePrinting);
    if (trace.isEnabled(64))
        trace.debug(sPrintingTree);
}

CGRouteTreeDumper::~CGRouteTreeDumper()
{
    CHBTrace trace(&tracePrinting);
}

CGRouteDistanceFinder::CGRouteDistanceFinder(int distance)
{
    m_value = 0;
    m_value3 = 0;
    m_value4 = 0;
    m_value5 = 0;
    m_value6 = 0;
    m_value2 = distance;
    CHBTrace trace(&traceSearch);
    if (trace.isEnabled(64))
        trace.debug(sSearchWithDistance, distance);
}

CGNavDevSegmentId &navDevSegmentId(CGNavDevSegmentId &navDevSegmentId, CGSegmentId &segmentId)
{
    int value;
    int value2;
    int value3;
    int value4;
    segmentId.get(value2, value3, value4, value);
    handle2(&navDevSegmentId, value2, value3, value4, value);
    return navDevSegmentId;
}

int CGNavDevRTUpdateNodeCommand::controller(CGNavDevRTUpdateNodeCommandData *navDevRTUpdateNodeCommandData)
{
    CHBTrace trace(&traceCGNavDevRTUpdateNodeCommand);
    if (trace.isEnabled(64))
        trace.debug(sUPDTNODEReceivedErrorRTUpdateNode);
    CGNavDevMachine *navDevMachine = m_navDevMachine;
    if (navDevMachine)
        navDevMachine->controller()->m_navExLogicalDevice->routeSections().removeSession(navDevRTUpdateNodeCommandData->m_value);
    v13();
    return 1;
}

void CGNavDevRTUpdateNodeCommand::update()
{
    CHBTrace trace(&traceCGNavDevRTUpdateNodeCommand);
    if (trace.isEnabled(64))
        trace.debug(sUPDTNODEAbortCommandCGNavDevRTUpdateNodeCommand);
    v13();
}

int CGNavDevDetailGetCommand::controller(CGNavDevDetailGetCommandData *navDevDetailGetCommandData)
{
    CHBTrace trace(&traceCGNavDevDetailGetCommand);
    if (trace.isEnabled(64))
        trace.debug(sReceivedErrorLIValueDetailGet);
    CGNavDevMachine *navDevMachine = m_navDevMachine;
    if (navDevMachine)
        navDevMachine->controller()->m_navExLogicalDevice->valueDetail().removeSession(navDevDetailGetCommandData->m_value);
    v12();
    return 1;
}

void CGNavDevDetailGetCommand::update()
{
    CHBTrace trace(&traceCGNavDevDetailGetCommand);
    if (trace.isEnabled(64))
        trace.debug(sAbortCommandCGNavDevDetailGetCommand);
    v12();
}
