/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CSGNavRouteMemoryProxy;
class CTraceAhData;
class CTraceAhListener;

class CTraceAh {
public:
    void requestAddTrail(CHBString *string) __asm__("FUN_0859d59c");
    void requestRM_GetRoute(const int &value) __asm__("FUN_0859d6a4");
    void requestRM_RemoveAllRoutes() __asm__("FUN_0859d710");
    void requestRM_RemoveRoute(const int &value) __asm__("FUN_0859d770");
    void requestRM_SetRouteTitle(const int &value, CHBString *string) __asm__("FUN_0859d7dc");
    void requestTrStartTraceRecording(int value) __asm__("FUN_0859d854");
    void requestTrStopTraceRecording() __asm__("FUN_0859d8c0");
    void responseTrDeleteAllTracesResult(int value, const int &value2) __asm__("FUN_0859d924");
    void responseTrDeleteTraceResult(int value, const int &value2) __asm__("FUN_0859d998");
    void responseTrRenameTraceResult(int value, const int &value2) __asm__("FUN_0859da0c");
    void responseTrRestartGuidanceAfterRebootResult(int value) __asm__("FUN_0859da80");
    void responseTrStoreTraceResult(int value, int value2, const int &value3) __asm__("FUN_0859dae8");
    void responseTrStartTraceRecordingResult(int value, int value2, const int &value3) __asm__("FUN_0859db64");
    void responseTrStopTraceRecordingResult(int value, int value2, const int &value3) __asm__("FUN_0859dbe0");

    int m_pad;
    CTraceAhData *m_traceAhData;
    CTraceAhListener *m_traceAhListener;
};

class CNavRouteMemoryListener {
public:
};

class CSGNavRouteMemoryListener : public CNavRouteMemoryListener {
public:
};

class CTraceAhData {
public:
    int m_pad[4];
    CSGNavRouteMemoryListener m_navRouteMemoryListener;
    int m_pad2[3];
    CSGNavRouteMemoryProxy *m_navRouteMemoryProxy;
};

class CNavRouteMemoryCtrl {
public:
    int requestRoutes(CNavRouteMemoryListener *, int) __asm__("FUN_08dcc6e0");
};

class CSGNavRouteMemoryProxy : public CNavRouteMemoryCtrl {
public:
    int requestRmRouteTitleSet(CSGNavRouteMemoryListener *, int, CHBString &) __asm__("FUN_08dcc868");
    int requestRmTrailStart(CSGNavRouteMemoryListener *, int, int, CHBString &, int) __asm__("FUN_08dcc8e0");
};

class CTraceAhListener {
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
    virtual void v176(int, int, const int *);
    virtual void v177(int, int, const int *);
    virtual void v178(int, int, const int *);
    virtual void v179(int, const int *);
    virtual void v180(int, const int *);
    virtual void v181(int, const int *);
    virtual void v182(int);

    int m_pad[581];
    int m_value;
};

extern const CHBTraceInfo traceTraceAhRsp __asm__("d_09ce1414");
extern const CHBTraceInfo traceTraceAhReq __asm__("d_09ce1420");
extern const char sTraceAhRequestAddTrailName[] __asm__("s_09576e90");
extern const char sTraceAhRequestRMGetRouteId[] __asm__("s_09576eec");
extern const char sTraceAhRequestRMRemoveAllRoutes[] __asm__("s_09576f14");
extern const char sTraceAhRequestRMRemoveRouteId[] __asm__("s_09576f3c");
extern const char sTraceAhRequestRMSetRouteTitleIdName[] __asm__("s_09576f64");
extern const char sTraceAhRequestTrStartTraceRecording[] __asm__("s_09576f9c");
extern const char sTraceAhRequestTrStopTraceRecording[] __asm__("s_09576fc4");
extern const char sTraceAhResponseTrDeleteAllTracesResult[] __asm__("s_09576fec");
extern const char sTraceAhResponseTrDeleteTraceResult[] __asm__("s_09577018");
extern const char sTraceAhResponseTrRenameTraceResult[] __asm__("s_09577040");
extern const char sTraceAhResponseTrRestartGuidanceAfterRebootResul[] __asm__("s_09577068");
extern const char sTraceAhResponseTrStoreTraceResult[] __asm__("s_095770a0");
extern const char sTraceAhResponseTrStartTraceRecordingResult[] __asm__("s_095770c8");
extern const char sTraceAhResponseTrStopTraceRecordingResult[] __asm__("s_095770f8");

int handle3(int, CTraceAhData *, int) __asm__("FUN_08106bc4");
int handle4(int, CTraceAhData *) __asm__("FUN_08106c1c");
int handle(CSGNavRouteMemoryProxy *, CSGNavRouteMemoryListener *) __asm__("FUN_08dcc734");
int handle2(CSGNavRouteMemoryProxy *, CSGNavRouteMemoryListener *, int) __asm__("FUN_08dcc77c");

void CTraceAh::requestAddTrail(CHBString *string)
{
    CHBTrace trace(&traceTraceAhReq);
    if (trace.isEnabled(64))
        trace.debug(sTraceAhRequestAddTrailName, string->c_str());
    CTraceAhData *traceAhData = m_traceAhData;
    traceAhData->m_navRouteMemoryProxy->requestRmTrailStart(&traceAhData->m_navRouteMemoryListener, 0, 0, *string, 0);
}

void CTraceAh::requestRM_GetRoute(const int &value)
{
    CHBTrace trace(&traceTraceAhReq);
    if (trace.isEnabled(64))
        trace.debug(sTraceAhRequestRMGetRouteId, value);
    CTraceAhData *traceAhData = m_traceAhData;
    traceAhData->m_navRouteMemoryProxy->requestRoutes(&traceAhData->m_navRouteMemoryListener, value);
}

void CTraceAh::requestRM_RemoveAllRoutes()
{
    CHBTrace trace(&traceTraceAhReq);
    if (trace.isEnabled(64))
        trace.debug(sTraceAhRequestRMRemoveAllRoutes);
    CTraceAhData *traceAhData = m_traceAhData;
    handle(traceAhData->m_navRouteMemoryProxy, &traceAhData->m_navRouteMemoryListener);
}

void CTraceAh::requestRM_RemoveRoute(const int &value)
{
    CHBTrace trace(&traceTraceAhReq);
    if (trace.isEnabled(64))
        trace.debug(sTraceAhRequestRMRemoveRouteId, value);
    CTraceAhData *traceAhData = m_traceAhData;
    handle2(traceAhData->m_navRouteMemoryProxy, &traceAhData->m_navRouteMemoryListener, value);
}

void CTraceAh::requestRM_SetRouteTitle(const int &value, CHBString *string)
{
    CHBTrace trace(&traceTraceAhReq);
    if (trace.isEnabled(64))
        trace.debug(sTraceAhRequestRMSetRouteTitleIdName, value, string->c_str());
    CTraceAhData *traceAhData = m_traceAhData;
    traceAhData->m_navRouteMemoryProxy->requestRmRouteTitleSet(&traceAhData->m_navRouteMemoryListener, value, *string);
}

void CTraceAh::requestTrStartTraceRecording(int value)
{
    CHBTrace trace(&traceTraceAhReq);
    if (trace.isEnabled(64))
        trace.debug(sTraceAhRequestTrStartTraceRecording);
    handle3(m_traceAhListener->m_value, m_traceAhData, value);
}

void CTraceAh::requestTrStopTraceRecording()
{
    CHBTrace trace(&traceTraceAhReq);
    if (trace.isEnabled(64))
        trace.debug(sTraceAhRequestTrStopTraceRecording);
    handle4(m_traceAhListener->m_value, m_traceAhData);
}

void CTraceAh::responseTrDeleteAllTracesResult(int value, const int &value2)
{
    CHBTrace trace(&traceTraceAhRsp);
    if (trace.isEnabled(64))
        trace.debug(sTraceAhResponseTrDeleteAllTracesResult);
    CTraceAhListener *traceAhListener = m_traceAhListener;
    int result = value2;
    traceAhListener->v181(value, &result);
}

void CTraceAh::responseTrDeleteTraceResult(int value, const int &value2)
{
    CHBTrace trace(&traceTraceAhRsp);
    if (trace.isEnabled(64))
        trace.debug(sTraceAhResponseTrDeleteTraceResult);
    CTraceAhListener *traceAhListener = m_traceAhListener;
    int result = value2;
    traceAhListener->v180(value, &result);
}

void CTraceAh::responseTrRenameTraceResult(int value, const int &value2)
{
    CHBTrace trace(&traceTraceAhRsp);
    if (trace.isEnabled(64))
        trace.debug(sTraceAhResponseTrRenameTraceResult);
    CTraceAhListener *traceAhListener = m_traceAhListener;
    int result = value2;
    traceAhListener->v179(value, &result);
}

void CTraceAh::responseTrRestartGuidanceAfterRebootResult(int value)
{
    CHBTrace trace(&traceTraceAhRsp);
    if (trace.isEnabled(64))
        trace.debug(sTraceAhResponseTrRestartGuidanceAfterRebootResul);
    CTraceAhListener *traceAhListener = m_traceAhListener;
    traceAhListener->v182(value);
}

void CTraceAh::responseTrStoreTraceResult(int value, int value2, const int &value3)
{
    CHBTrace trace(&traceTraceAhRsp);
    if (trace.isEnabled(64))
        trace.debug(sTraceAhResponseTrStoreTraceResult);
    CTraceAhListener *traceAhListener = m_traceAhListener;
    int result = value3;
    traceAhListener->v178(value, value2, &result);
}

void CTraceAh::responseTrStartTraceRecordingResult(int value, int value2, const int &value3)
{
    CHBTrace trace(&traceTraceAhRsp);
    if (trace.isEnabled(64))
        trace.debug(sTraceAhResponseTrStartTraceRecordingResult);
    CTraceAhListener *traceAhListener = m_traceAhListener;
    int result = value3;
    traceAhListener->v176(value, value2, &result);
}

void CTraceAh::responseTrStopTraceRecordingResult(int value, int value2, const int &value3)
{
    CHBTrace trace(&traceTraceAhRsp);
    if (trace.isEnabled(64))
        trace.debug(sTraceAhResponseTrStopTraceRecordingResult);
    CTraceAhListener *traceAhListener = m_traceAhListener;
    int result = value3;
    traceAhListener->v177(value, value2, &result);
}
