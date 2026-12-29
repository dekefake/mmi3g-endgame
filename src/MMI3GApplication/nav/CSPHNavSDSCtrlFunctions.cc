/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CIntListD2Ev=0x0804d504 _ZN16CUnsignedIntListC1Ev=0x08073e7c _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN15CNavGeoPositionC1ER19CNavVehiclePositionRKi=0x080c0750 _ZN10CNavGeoPosD2Ev=0x0834043a */
#include "CHBTrace.h"

#pragma interface

class CImportExportAhData;
class CImportExportAhListener;
class CNavGeoPos;
class CNavLocation;
class CNavPosition;
class CSGNavAppEventListener;
class CSGNavAppProxy;
class CSdsAhData2;
class CSdsAhData;

class CSPHNavSDSCtrl {
public:
    void requestSdsFileStatus() __asm__("FUN_085976a0");
    void requestSdsFileWait() __asm__("FUN_08597700");

    int m_pad[12];
    int m_value;
};

class CImportExportAh {
public:
    void requestLastDestinations(const int &value) __asm__("FUN_0859c4c0");
    void responseUpdateCreateExportFile(const int &value, const int &value2) __asm__("FUN_0859c52c");
    void responseUpdateImportFile(const int &value, const int &value2) __asm__("FUN_0859c6c4");

    int m_pad[2];
    CImportExportAhData *m_importExportAhData;
    CImportExportAhListener *m_importExportAhListener;
};

class CImportExportAhData {
public:
    int m_pad[8];
    int m_value;
};

class CImportExportAhListener {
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
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual void v178();
    virtual void v179();
    virtual void v180();
    virtual void v181();
    virtual void v182();
    virtual void v183();
    virtual void v184();
    virtual void v185();
    virtual void v186();
    virtual void v187();
    virtual void v188();
    virtual void v189();
    virtual void v190(const int *, const int *);
    virtual void v191(const int *, const int *);
};

class CSdsAh {
public:
    void requestLI_GetDetails(CNavLocation *navLocation) __asm__("FUN_0859dea0");

    int m_pad;
    CSdsAhData2 *m_sdsAhData2;
    CSdsAhData *m_sdsAhData;
};

class CSdsAhData {
public:
    int m_pad[582];
    CSGNavAppProxy *m_navAppProxy;
};

class CSGNavAppProxy {
public:
    int requestLI_GetDetails(CSGNavAppEventListener *, CNavLocation &) __asm__("FUN_0810619c");
};

class CSGNavAppEventListener {
public:
};

class CSdsAhData2 {
public:
    int m_pad[8];
    CSGNavAppEventListener m_navAppEventListener;
};

class CPersistentRouteFSM {
public:
    void enterState(int) __asm__("FUN_085a3278");

    int m_pad[10];
};

class CPersistentRouteData : public CPersistentRouteFSM {
public:
    void start() __asm__("FUN_085a335c");

    int m_value;
    int m_value2;
};

class CLiPoiFSM {
public:
    void enterState(int) __asm__("FUN_085a4174");
    void start() __asm__("FUN_085a47f0");

    int m_pad[57];
    int m_value;
    int m_value2;
};

class CRouteMemoryFSM {
public:
    void enterState(int) __asm__("FUN_085a88e4");
    void start() __asm__("FUN_085a8a10");

    int m_pad[11];
    int m_value;
    int m_value2;
};

class CSDSFSM {
public:
    void enterState(int) __asm__("FUN_085a9638");

    int m_pad[10];
};

class CSdsFSM : public CSDSFSM {
public:
    void start() __asm__("FUN_085a9718");

    int m_value;
    int m_value2;
};

class CTraceFSM {
public:
    void enterState(int) __asm__("FUN_085aa3b4");
    void start() __asm__("FUN_085aa4e0");

    int m_pad[14];
    int m_value;
    int m_value2;
};

class CSPHTmcShmPresCtl {
public:
    static int tMCdisabled() __asm__("FUN_085ac98c");
    void requestGetTmcMessage(const unsigned &message) __asm__("FUN_085ada1c");
};

class CIntList {
public:
    ~CIntList();
};

class CUnsignedIntList : public CIntList {
public:
    CUnsignedIntList();
    void append(const unsigned &) __asm__("FUN_0806bec8");

    int m_pad[4];
};

class CNavVehiclePosition {
public:
    void getPosition(CNavPosition &navPosition) __asm__("FUN_085cce28");

    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
};

class CNavPosition {
public:
    void setCoordinates(CNavGeoPos &) __asm__("FUN_085cccac");
    void setHeading(int) __asm__("FUN_085cccc0");
    void setSpeed(int) __asm__("FUN_085cccd0");
    void setRadius(int) __asm__("FUN_085ccce0");
};

class CNavGeoPos {
public:
    ~CNavGeoPos();
};

class CNavGeoPosition : public CNavGeoPos {
public:
    CNavGeoPosition(CNavVehiclePosition &, const int &);

    int m_pad[2];
};

class CSPHTmcShmPresCtlListener {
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
};

extern CSPHTmcShmPresCtlListener *g_tmcShmPresCtlListener __asm__("d_09a37bb8");
extern const CHBTraceInfo traceSDSRequest __asm__("d_09ce13b4");
extern const CHBTraceInfo traceImportExportAhRsp __asm__("d_09ce13e4");
extern const CHBTraceInfo traceImportExportAhReq __asm__("d_09ce13f0");
extern const CHBTraceInfo traceSdsAhReq __asm__("d_09ce1438");
extern const CHBTraceInfo traceTrigger __asm__("d_09ce1478");
extern const CHBTraceInfo traceTrigger2 __asm__("d_09ce1490");
extern const CHBTraceInfo traceTrigger3 __asm__("d_09ce14a8");
extern const CHBTraceInfo traceTrigger4 __asm__("d_09ce14c0");
extern const CHBTraceInfo traceTrigger5 __asm__("d_09ce14d8");
extern const CHBTraceInfo traceTMCdisabled __asm__("d_09ce15dc");
extern const CHBTraceInfo traceRequestGetTmcMessage __asm__("d_09ce1654");
extern const char sCSPHNavSDSCtrlRequestSdsFileStatus[] __asm__("s_09574f20");
extern const char sCSPHNavSDSCtrlRequestSdsFileWait[] __asm__("s_09574f48");
extern const char sImportExportAhRequestLastDestinationsStatus[] __asm__("s_095766d4");
extern const char sImportExportAhResponseUpdateCreateExportFileUser[] __asm__("s_0957670c");
extern const char sImportExportAhResponseUpdateImportFileUserIDStat[] __asm__("s_095767d4");
extern const char sSdsAhRequestLIGetDetails[] __asm__("s_095771f4");
extern const char sCPersistentRouteFSMCpp[] __asm__("s_09578b1c");
extern const char sInitializingPersistentRouteFSM[] __asm__("s_09578b44");
extern const char sCLIPOIFSMCpp[] __asm__("s_095794dc");
extern const char sInitializingLIPOIFSM[] __asm__("s_09579538");
extern const char sCRouteMemoryFSMCpp[] __asm__("s_09579cb4");
extern const char sInitializingRouteMemoryFSM[] __asm__("s_09579cd8");
extern const char sCSDSFSMCpp[] __asm__("s_0957a05c");
extern const char sInitializingSDSFSM[] __asm__("s_0957a078");
extern const char sCTraceFSMCpp[] __asm__("s_0957a48c");
extern const char sInitializingTraceFSM[] __asm__("s_0957a4ac");
extern const char sGetTmcDisabled[] __asm__("s_0957b3fc");
extern const char sRequestDetailsOfMessage[] __asm__("s_0957b604");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
int handle2(int, CImportExportAhData *) __asm__("FUN_08175884");
int handle3(CSPHTmcShmPresCtl *, CUnsignedIntList *) __asm__("FUN_085abd38");
int handle(int, CSPHNavSDSCtrl *, int) __asm__("FUN_08dcfeb4");

void CSPHNavSDSCtrl::requestSdsFileStatus()
{
    CHBTrace trace(&traceSDSRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavSDSCtrlRequestSdsFileStatus);
    handle(m_value, this, 0);
}

void CSPHNavSDSCtrl::requestSdsFileWait()
{
    CHBTrace trace(&traceSDSRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavSDSCtrlRequestSdsFileWait);
    handle(m_value, this, 1);
}

void CImportExportAh::requestLastDestinations(const int &value)
{
    CHBTrace trace(&traceImportExportAhReq);
    if (trace.isEnabled(64))
        trace.debug(sImportExportAhRequestLastDestinationsStatus, value);
    if (value) {
        CImportExportAhData *importExportAhData = m_importExportAhData;
        handle2(importExportAhData->m_value, importExportAhData);
    }
}

void CImportExportAh::responseUpdateCreateExportFile(const int &value, const int &value2)
{
    CHBTrace trace(&traceImportExportAhRsp);
    if (trace.isEnabled(64))
        trace.debug(sImportExportAhResponseUpdateCreateExportFileUser, value, value2);
    CImportExportAhListener *importExportAhListener = m_importExportAhListener;
    importExportAhListener->v190(&value, &value2);
}

void CImportExportAh::responseUpdateImportFile(const int &value, const int &value2)
{
    CHBTrace trace(&traceImportExportAhRsp);
    if (trace.isEnabled(64))
        trace.debug(sImportExportAhResponseUpdateImportFileUserIDStat, value, value2);
    CImportExportAhListener *importExportAhListener = m_importExportAhListener;
    importExportAhListener->v191(&value, &value2);
}

void CSdsAh::requestLI_GetDetails(CNavLocation *navLocation)
{
    CHBTrace trace(&traceSdsAhReq);
    if (trace.isEnabled(64))
        trace.debug(sSdsAhRequestLIGetDetails);
    m_sdsAhData->m_navAppProxy->requestLI_GetDetails(&m_sdsAhData2->m_navAppEventListener, *navLocation);
}

void CPersistentRouteData::start()
{
    CHBTrace trace(&traceTrigger);
    if (m_value != 7) {
        hbAssertFailed(125, sCPersistentRouteFSMCpp);
    } else {
        trace.info(sInitializingPersistentRouteFSM);
        m_value2 = 1;
        enterState(0);
        m_value2 = 0;
    }
}

void CLiPoiFSM::start()
{
    CHBTrace trace(&traceTrigger2);
    if (m_value != 54) {
        hbAssertFailed(356, sCLIPOIFSMCpp);
    } else {
        trace.info(sInitializingLIPOIFSM);
        m_value2 = 1;
        enterState(0);
        m_value2 = 0;
    }
}

void CRouteMemoryFSM::start()
{
    CHBTrace trace(&traceTrigger3);
    if (m_value != 8) {
        hbAssertFailed(134, sCRouteMemoryFSMCpp);
    } else {
        trace.info(sInitializingRouteMemoryFSM);
        m_value2 = 1;
        enterState(0);
        m_value2 = 0;
    }
}

void CSdsFSM::start()
{
    CHBTrace trace(&traceTrigger4);
    if (m_value != 7) {
        hbAssertFailed(121, sCSDSFSMCpp);
    } else {
        trace.info(sInitializingSDSFSM);
        m_value2 = 1;
        enterState(0);
        m_value2 = 0;
    }
}

void CTraceFSM::start()
{
    CHBTrace trace(&traceTrigger5);
    if (m_value != 11) {
        hbAssertFailed(147, sCTraceFSMCpp);
    } else {
        trace.info(sInitializingTraceFSM);
        m_value2 = 1;
        enterState(0);
        m_value2 = 0;
    }
}

int CSPHTmcShmPresCtl::tMCdisabled()
{
    CHBTrace trace(&traceTMCdisabled);
    trace.info(sGetTmcDisabled);
    CSPHTmcShmPresCtlListener *tmcShmPresCtlListener = g_tmcShmPresCtlListener;
    tmcShmPresCtlListener->v32();
    return 0;
}

void CSPHTmcShmPresCtl::requestGetTmcMessage(const unsigned &message)
{
    CHBTrace trace(&traceRequestGetTmcMessage);
    trace.info(sRequestDetailsOfMessage, message);
    CUnsignedIntList unsignedIntList;
    unsigned result = message;
    unsignedIntList.append(result);
    handle3(this, &unsignedIntList);
}

void CNavVehiclePosition::getPosition(CNavPosition &navPosition)
{
    {
        CNavGeoPosition navGeoPosition(*this, m_value2);
        navPosition.setCoordinates(navGeoPosition);
    }
    navPosition.setHeading(m_value3);
    navPosition.setSpeed(m_value4);
    navPosition.setRadius(m_value5);
}
