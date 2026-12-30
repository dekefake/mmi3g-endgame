/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN13CNavValueListD1Ev=0x08100ca8 _ZN13CNavValueListC1Ev=0x08141658 _ZN13CTargetPoiKeyC1Ev=0x0816ab80 _ZN13CGAppMonSlaveD1Ev=0x08de5f28 _ZN13CGAppMonSlaveC1Et=0x08de5f58 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CGSNavPoiCriterionList;
class CGSNavPoiModeAttributeListener;
class CHBContextIdList;
class CNavEntries;
class CNavLocation;
class CNavPoiPositionList;
class CNavValueList;
class CPersistentRouteAhListener;
class SGMapTargetPoi;
class SWideEntry;

class CSGMapTargetPoiList {
public:
    void resize(int, SGMapTargetPoi &) __asm__("FUN_0856ad18");
};

class CTargetPoiKeys : public CSGMapTargetPoiList {
public:
    void clear() __asm__("FUN_0856ad9c");
};

class SGMapTargetPoi {
public:
};

class CTargetPoiKey : public SGMapTargetPoi {
public:
    CTargetPoiKey();

    int m_pad[8];
};

class CSPHNavRRDCtrl {
public:
    bool isRrdSupported() __asm__("FUN_08592884");
    void startCalculation2(CNavValueList &, int, unsigned char) __asm__("FUN_08592c24");
    void startCalculation(CNavPoiPositionList &navPoiPositionList) __asm__("FUN_08592e5c");

    int m_pad[6];
    char m_fill2;
    signed char m_flag;
};

class CNavValueElementList {
public:
};

class CNavPoiPositionList : public CNavValueElementList {
public:
};

class CHmiValueElementList {
public:
};

class CNavValueList : public CHmiValueElementList {
public:
    ~CNavValueList();
    CNavValueList();

    int m_value;
    int m_pad[21];
};

class CPersistentRouteAh {
public:
    void responseRmMakeRoutePersistentResultError() __asm__("FUN_0859be94");

    int m_pad[2];
    CPersistentRouteAhListener *m_persistentRouteAhListener;
};

class CPersistentRouteAhListener {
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
    virtual void v172(const int &);
};

class CGSNavPoiModeAttribute {
public:
    void set(CGSNavPoiCriterionList gsNavPoiCriterionList, CHBString string, CHBString string2, CNavLocation &navLocation) __asm__("FUN_08dbd784");

    CGSNavPoiModeAttributeListener *m_gsNavPoiModeAttributeListener;
    CNavEntries *m_navEntries;
};

class CNavLocation {
public:
    CNavLocation &operator=(CNavLocation &) __asm__("FUN_0834498c");
};

class CNavEntries {
public:
    CNavEntries &operator=(CNavEntries &) __asm__("FUN_08db1bf0");

    int m_pad[4];
    CHBString m_string;
    CHBString m_string2;
    CNavLocation m_navLocation;
};

class CGSNavPoiModeAttributeListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CGSNavPoiCriterionList : public CNavEntries {
public:
    CGSNavPoiCriterionList(const CGSNavPoiCriterionList &);
};

class CWideEntrySortedList {
public:
    bool insert(SWideEntry &) __asm__("FUN_08de25ac");
};

class CGApplicationMonitor {
public:
    void update(CHBContextIdList &contextIdList) __asm__("FUN_08de2624");

    int m_pad[4];
    int m_value;
    int m_pad2[22];
    CWideEntrySortedList m_wideEntrySortedList;
};

class CHBContextIdList {
public:
    const unsigned short &idAt(int) __asm__("FUN_08ddd788");

    int m_value;
};

class SWideEntry {
public:
    int m_pad[8];
};

class CGAppMonSlave : public SWideEntry {
public:
    ~CGAppMonSlave();
    CGAppMonSlave(unsigned short);

    int m_value;
    int m_pad[4];
};

extern const CHBTraceInfo traceRRDRequest __asm__("d_09ce125c");
extern const CHBTraceInfo tracePersistentRouteAhRsp __asm__("d_09ce13c0");
extern const char sCSPHNavAudiNG3ImplRequestRrdStartCalculationForV[] __asm__("s_09573db0");
extern const char sPersistentRouteAhResponseRmMakeRoutePersistentRe[] __asm__("s_09576440");

void convertValueList(CNavValueElementList &, CHmiValueElementList &) __asm__("FUN_085cd5e8");

void CTargetPoiKeys::clear()
{
    CTargetPoiKey targetPoiKey;
    resize(0, targetPoiKey);
}

void CSPHNavRRDCtrl::startCalculation(CNavPoiPositionList &navPoiPositionList)
{
    CHBTrace trace(&traceRRDRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavAudiNG3ImplRequestRrdStartCalculationForV);
    if (isRrdSupported()) {
        CNavValueList navValueList;
        convertValueList(navPoiPositionList, navValueList);
        int value = navValueList.m_value;
        m_flag = value;
        startCalculation2(navValueList, 0, value);
    }
}

void CPersistentRouteAh::responseRmMakeRoutePersistentResultError()
{
    CHBTrace trace(&tracePersistentRouteAhRsp);
    if (trace.isEnabled(64))
        trace.debug(sPersistentRouteAhResponseRmMakeRoutePersistentRe);
    CPersistentRouteAhListener *persistentRouteAhListener = m_persistentRouteAhListener;
    persistentRouteAhListener->v172(1);
}

void CGSNavPoiModeAttribute::set(CGSNavPoiCriterionList gsNavPoiCriterionList, CHBString string, CHBString string2, CNavLocation &navLocation)
{
    *m_navEntries = gsNavPoiCriterionList;
    m_navEntries->m_string = string;
    m_navEntries->m_string2 = string2;
    m_navEntries->m_navLocation = navLocation;
    CGSNavPoiModeAttributeListener *gsNavPoiModeAttributeListener = m_gsNavPoiModeAttributeListener;
    if (gsNavPoiModeAttributeListener)
        gsNavPoiModeAttributeListener->v3();
}

void CGApplicationMonitor::update(CHBContextIdList &contextIdList)
{
    for (int i = 0; i < contextIdList.m_value; i++) {
        CGAppMonSlave appMonSlave(contextIdList.idAt(i));
        appMonSlave.m_value = m_value;
        m_wideEntrySortedList.insert(appMonSlave);
    }
}
