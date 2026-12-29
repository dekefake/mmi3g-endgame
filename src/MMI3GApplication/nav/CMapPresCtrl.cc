/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN24CGMapRouteVisibilityListC1Ev=0x08110bac _ZN24CGMapRouteVisibilityListD1Ev=0x08111b44 _ZN20CGMapRouteVisibilityC1Ev=0x08d669cc */
#include "CHBTrace.h"

#pragma interface

class CGMapRouteVisibility;
class CHBTraceArg;
class CMapPresCtrlData;
class CMapScrollValue;

class CMapScrollMapper {
public:
    CMapScrollValue *frameRate() __asm__("FUN_08569044");
    CMapScrollValue *timeInterval() __asm__("FUN_08569056");
    CMapScrollValue *speed1() __asm__("FUN_08569068");
    CMapScrollValue *speed2() __asm__("FUN_0856907a");
    CMapScrollValue *speed3() __asm__("FUN_0856908c");
    CMapScrollValue *mode() __asm__("FUN_085690a0");
};

class CMapPresCtrl {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(unsigned short);
    virtual void v5(unsigned short);
    virtual void v6(unsigned short);
    virtual void v7(unsigned short);
    virtual void v8(unsigned short);
    virtual void v9(int);
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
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
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89(const int *);
    void responseUnpackPOIContainerResult(int value) __asm__("FUN_08560d24");
    static void requestRBSetSegmentScales() __asm__("FUN_08561c4c");
    static void requestUnpackPOIContainer(int, CMapPresCtrlData *unpackPOIContainer) __asm__("FUN_08561f10");
    void requestSetCitymodelVisible(const int &citymodelVisible) __asm__("FUN_085621f4");
    void requestChangeCarUpdateInterval(const int &changeCarUpdateInterval) __asm__("FUN_08562250");
    static int requestRB_ConfigureRouteVisibility() __asm__("FUN_08565dc4");
    void requestSetScrollFrameRate(const unsigned short &value) __asm__("FUN_08569740");
    void requestScrollTimeInterval(const unsigned short &value) __asm__("FUN_085697b4");
    void requestScrollSpeed_1(const unsigned short &value) __asm__("FUN_08569828");
    void requestScrollSpeed_2(const unsigned short &value) __asm__("FUN_0856989c");
    void requestScrollSpeed_3(const unsigned short &value) __asm__("FUN_08569910");
    void requestCustomScroll(const int &value) __asm__("FUN_08569984");

    int m_pad[37];
    CMapScrollMapper m_mapScrollMapper;
    int m_pad2[149];
    int m_value;
};

class CGMapRouteVisibilityList {
public:
    CGMapRouteVisibilityList();
    ~CGMapRouteVisibilityList();
    void append(CGMapRouteVisibility &) __asm__("FUN_081191b8");

    int m_pad[6];
};

class CGMapRouteVisibility {
public:
    CGMapRouteVisibility();

    int m_value;
    int m_value2;
    int m_value3;
};

class CSGMapAppProxy {
public:
    void configureRouteVisibility(CGMapRouteVisibilityList &, int, int) __asm__("FUN_08dcb9c4");
};

class CMapViewerApp : public CSGMapAppProxy {
public:
    static CMapViewerApp *find(const char *) __asm__("FUN_08dca7b4");
};

class CHBTraceCommand {
public:
    void getArg(CHBTraceArg &, const int &) __asm__("FUN_0807c07c");
};

class CMapScrollValue {
public:
    void setFrameRate(unsigned short) __asm__("FUN_0856d7e0");
    void setTimeInterval(unsigned short) __asm__("FUN_0856d8e8");
    void setSpeed1(unsigned short) __asm__("FUN_0856d9f0");
    void setSpeed2(unsigned short) __asm__("FUN_0856daf8");
    void setSpeed3(unsigned short) __asm__("FUN_0856dc00");
    void setMode(int) __asm__("FUN_0856dd04");
};

class CMapPresCtrlData {
public:
    int m_value;
    int m_value2;
};

extern CHBTraceArg g_traceArg __asm__("d_09ce0408");
extern CHBTraceCommand g_traceCommand __asm__("d_09ce0418");
extern const CHBTraceInfo traceCallbacks __asm__("d_09ce0434");
extern const CHBTraceInfo traceRequestChangeCarUpdateInterval __asm__("d_09ce04ac");
extern const CHBTraceInfo traceRequestSetCitymodelVisible __asm__("d_09ce04b8");
extern const CHBTraceInfo traceRequestUnpackPOIContainer __asm__("d_09ce0518");
extern const CHBTraceInfo traceRequestRBSetSegmentScales __asm__("d_09ce0560");
extern const CHBTraceInfo traceRequestCustomScroll __asm__("d_09ce0744");
extern const CHBTraceInfo traceRequestSetScrollParam __asm__("d_09ce0750");
extern const char sMapPresCtrlResponseUnpackPOIContainerResultSucce[] __asm__("s_0955df00");
extern const char sMapPresCtrlRequestRBSetSegmentScales[] __asm__("s_0955e7fc");
extern const char sMapPresCtrlRequestUnpackPOIContainerD[] __asm__("s_0955e9a0");
extern const char sMapPresCtrlWorkaroundRequestUnpackPOIContainerDi[] __asm__("s_0955e9d0");
extern const char sMapPresCtrlRequestSetCitymodelVisible[] __asm__("s_0955eb9c");
extern const char sMapPresCtrlRequestChangeCarUpdateInterval[] __asm__("s_0955ebc8");
extern const char sMapViewerApp[] __asm__("s_0955ee9c");
extern const char sMapPresCtrlRequestRBConfigureRouteVisibilityTrue[] __asm__("s_0955f9a8");
extern const char sMapPresCtrlRequestSetScrollFrameRate[] __asm__("s_09561994");
extern const char sMapPresCtrlRequestScrollTimeInterval[] __asm__("s_095619bc");
extern const char sMapPresCtrlRequestScrollSpeed1[] __asm__("s_095619e4");
extern const char sMapPresCtrlRequestScrollSpeed2[] __asm__("s_09561a08");
extern const char sMapPresCtrlRequestScrollSpeed3[] __asm__("s_09561a2c");
extern const char sMapPresCtrlRequestCustomScroll[] __asm__("s_09561a50");

void handle(int, int) __asm__("FUN_08d2be5c");
void handle2(int, int) __asm__("FUN_08d2be94");

void CMapPresCtrl::responseUnpackPOIContainerResult(int value)
{
    CHBTrace trace(&traceRequestUnpackPOIContainer);
    trace.info(sMapPresCtrlResponseUnpackPOIContainerResultSucce, value);
    v89(&value);
}

void CMapPresCtrl::requestRBSetSegmentScales()
{
    CHBTrace trace(&traceRequestRBSetSegmentScales);
    if (trace.isEnabled(64))
        trace.debug(sMapPresCtrlRequestRBSetSegmentScales);
}

void CMapPresCtrl::requestUnpackPOIContainer(int, CMapPresCtrlData *unpackPOIContainer)
{
    CHBTrace trace(&traceRequestUnpackPOIContainer);
    trace.info(sMapPresCtrlRequestUnpackPOIContainerD, unpackPOIContainer->m_value, unpackPOIContainer->m_value2);
    trace.warning(sMapPresCtrlWorkaroundRequestUnpackPOIContainerDi);
}

void CMapPresCtrl::requestSetCitymodelVisible(const int &citymodelVisible)
{
    CHBTrace trace(&traceRequestSetCitymodelVisible);
    trace.info(sMapPresCtrlRequestSetCitymodelVisible, citymodelVisible);
    handle(m_value, citymodelVisible);
}

void CMapPresCtrl::requestChangeCarUpdateInterval(const int &changeCarUpdateInterval)
{
    CHBTrace trace(&traceRequestChangeCarUpdateInterval);
    trace.info(sMapPresCtrlRequestChangeCarUpdateInterval, changeCarUpdateInterval);
    handle2(m_value, changeCarUpdateInterval);
}

int CMapPresCtrl::requestRB_ConfigureRouteVisibility()
{
    CHBTrace trace(&traceCallbacks);
    int value = 0;
    CGMapRouteVisibilityList mapRouteVisibilityList;
    CGMapRouteVisibility mapRouteVisibility;
    CMapViewerApp *find2 = CMapViewerApp::find(sMapViewerApp);
    g_traceCommand.getArg(g_traceArg, value);
    int result = value;
    if (result) {
        mapRouteVisibility.m_value = result;
        mapRouteVisibility.m_value2 = 1;
        mapRouteVisibility.m_value3 = 1;
    } else {
        mapRouteVisibility.m_value = 3;
        mapRouteVisibility.m_value2 = 1;
        mapRouteVisibility.m_value3 = 1;
        mapRouteVisibilityList.append(mapRouteVisibility);
        trace.info(sMapPresCtrlRequestRBConfigureRouteVisibilityTrue, mapRouteVisibility.m_value, mapRouteVisibility.m_value2);
        mapRouteVisibility.m_value = 4;
        mapRouteVisibility.m_value2 = 1;
        mapRouteVisibilityList.append(mapRouteVisibility);
        trace.info(sMapPresCtrlRequestRBConfigureRouteVisibilityTrue, mapRouteVisibility.m_value, mapRouteVisibility.m_value2);
    }
    find2->configureRouteVisibility(mapRouteVisibilityList, 1, 1);
    return 0;
}

void CMapPresCtrl::requestSetScrollFrameRate(const unsigned short &value)
{
    CHBTrace trace(&traceRequestSetScrollParam);
    trace.info(sMapPresCtrlRequestSetScrollFrameRate);
    m_mapScrollMapper.frameRate()->setFrameRate(value);
    v4(value);
}

void CMapPresCtrl::requestScrollTimeInterval(const unsigned short &value)
{
    CHBTrace trace(&traceRequestSetScrollParam);
    trace.info(sMapPresCtrlRequestScrollTimeInterval);
    m_mapScrollMapper.timeInterval()->setTimeInterval(value);
    v5(value);
}

void CMapPresCtrl::requestScrollSpeed_1(const unsigned short &value)
{
    CHBTrace trace(&traceRequestSetScrollParam);
    trace.info(sMapPresCtrlRequestScrollSpeed1);
    m_mapScrollMapper.speed1()->setSpeed1(value);
    v6(value);
}

void CMapPresCtrl::requestScrollSpeed_2(const unsigned short &value)
{
    CHBTrace trace(&traceRequestSetScrollParam);
    trace.info(sMapPresCtrlRequestScrollSpeed2);
    m_mapScrollMapper.speed2()->setSpeed2(value);
    v7(value);
}

void CMapPresCtrl::requestScrollSpeed_3(const unsigned short &value)
{
    CHBTrace trace(&traceRequestSetScrollParam);
    trace.info(sMapPresCtrlRequestScrollSpeed3);
    m_mapScrollMapper.speed3()->setSpeed3(value);
    v8(value);
}

void CMapPresCtrl::requestCustomScroll(const int &value)
{
    CHBTrace trace(&traceRequestCustomScroll);
    trace.info(sMapPresCtrlRequestCustomScroll);
    m_mapScrollMapper.mode()->setMode(value);
    v9(value);
}
