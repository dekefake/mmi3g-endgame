/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CRouteMemoryAhListener;

class CRouteMemoryAh {
public:
    void requestRM_RemoveAllRoutes(const int &value) __asm__("FUN_0859d110");
    void responseRmRouteAddResult(const int &value, const int &value2) __asm__("FUN_0859d1f0");
    void responseRmRouteDeleteResult(const int &value) __asm__("FUN_0859d264");
    void responseRmRouteDeleteAllResult(const int &value) __asm__("FUN_0859d2cc");
    void responseRmRouteRenameResult(const int &resultCode) __asm__("FUN_0859d334");

    int m_pad;
    int m_value;
    CRouteMemoryAhListener *m_routeMemoryAhListener;
};

class CRouteMemoryAhListener {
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
    virtual void v183(const int *, const int *);
    virtual void v184(const int *);
    virtual void v185(const int *);
    virtual void v186();
    virtual void v187(const int *);
};

extern const CHBTraceInfo traceRouteMemoryAhRsp __asm__("d_09ce13fc");
extern const CHBTraceInfo traceRouteMemoryAhReq __asm__("d_09ce1408");
extern const char sRouteMemoryAhRequestRMRemoveAllRoutes[] __asm__("s_09576c04");
extern const char sRouteMemoryAhResponseRmRouteAddResultResultCodeR[] __asm__("s_09576c70");
extern const char sRouteMemoryAhResponseRmRouteDeleteResultResultCo[] __asm__("s_09576cb8");
extern const char sRouteMemoryAhResponseRmRouteDeleteAllResultResul[] __asm__("s_09576cf4");
extern const char sRouteMemoryAhResponseRmRouteRenameResultResultCo[] __asm__("s_09576d34");

int handle(int, int) __asm__("FUN_08dcc734");

void CRouteMemoryAh::requestRM_RemoveAllRoutes(const int &value)
{
    CHBTrace trace(&traceRouteMemoryAhReq);
    if (trace.isEnabled(64))
        trace.debug(sRouteMemoryAhRequestRMRemoveAllRoutes);
    handle(value, m_value);
}

void CRouteMemoryAh::responseRmRouteAddResult(const int &value, const int &value2)
{
    CHBTrace trace(&traceRouteMemoryAhRsp);
    if (trace.isEnabled(64))
        trace.debug(sRouteMemoryAhResponseRmRouteAddResultResultCodeR, value, value2);
    CRouteMemoryAhListener *routeMemoryAhListener = m_routeMemoryAhListener;
    routeMemoryAhListener->v183(&value, &value2);
}

void CRouteMemoryAh::responseRmRouteDeleteResult(const int &value)
{
    CHBTrace trace(&traceRouteMemoryAhRsp);
    if (trace.isEnabled(64))
        trace.debug(sRouteMemoryAhResponseRmRouteDeleteResultResultCo, value);
    CRouteMemoryAhListener *routeMemoryAhListener = m_routeMemoryAhListener;
    routeMemoryAhListener->v184(&value);
}

void CRouteMemoryAh::responseRmRouteDeleteAllResult(const int &value)
{
    CHBTrace trace(&traceRouteMemoryAhRsp);
    if (trace.isEnabled(64))
        trace.debug(sRouteMemoryAhResponseRmRouteDeleteAllResultResul, value);
    CRouteMemoryAhListener *routeMemoryAhListener = m_routeMemoryAhListener;
    routeMemoryAhListener->v185(&value);
}

void CRouteMemoryAh::responseRmRouteRenameResult(const int &resultCode)
{
    CHBTrace trace(&traceRouteMemoryAhRsp);
    if (trace.isEnabled(64))
        trace.debug(sRouteMemoryAhResponseRmRouteRenameResultResultCo, resultCode);
    CRouteMemoryAhListener *routeMemoryAhListener = m_routeMemoryAhListener;
    routeMemoryAhListener->v187(&resultCode);
}
