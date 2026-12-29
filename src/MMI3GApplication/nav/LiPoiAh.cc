/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CNavLocationD1Ev=0x080ff20c _ZN12CNavLocationC1Ev=0x08343ed8 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CNavLocation;
class CNavPoiCategory;
class CSGNavAppProxy;
class CSGNavLiPoiProxy;
class CSGNavListener;
class LiPoiAhListener;

class LiPoiAh {
public:
    void requestPOI_EnterByLDForChildByStartCrit(CHBString &, CNavLocation &) __asm__("FUN_085a03a0");
    void requestCancelSpeller() __asm__("FUN_0859e674");
    void requestETC_GetCountryAbbreviation(CHBString &string) __asm__("FUN_0859e768");
    void requestLI_RestoreState(CNavPoiCategory &navPoiCategory) __asm__("FUN_0859e964");
    void requestPOI_RestoreState(CNavPoiCategory &navPoiCategory) __asm__("FUN_0859eb48");
    void requestPOI_SetSortOrder(const int &value) __asm__("FUN_0859ebb4");
    void responseEtcGetCountryAbbreviationResult(CHBString &string, const unsigned short &value) __asm__("FUN_0859ef40");
    void requestPOI_EnterByName(CNavLocation &navLocation) __asm__("FUN_0859fdc8");
    void requestPOI_EnterByLDForChildName(CNavLocation &navLocation) __asm__("FUN_085a06f0");
    void requestPOI_EnterByLDForChildCategory(CNavLocation &navLocation) __asm__("FUN_085a0778");

    int m_pad;
    CSGNavLiPoiProxy *m_navLiPoiProxy;
    CSGNavAppProxy *m_navAppProxy;
    LiPoiAhListener *m_liPoiAhListener;
};

class CSGNavLiPoiProxy {
public:
    int requestPOI_EnterByName(CSGNavListener *, CNavLocation &, CNavLocation &) __asm__("FUN_081765b8");
};

class CSGNavListener {
public:
};

class CSGNavAppEventListener {
public:
};

class LiPoiAhListener {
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
    virtual void v174(CHBString *, const unsigned &);

    int m_pad[474];
    CSGNavListener m_navListener;
    int m_pad2[3];
    CSGNavAppEventListener m_navAppEventListener;
};

class CSGNavAppProxy {
public:
    int requestETC_CountryAbbreviation(CSGNavAppEventListener *, CHBString &) __asm__("FUN_08105e70");
};

class CNavLocation {
public:
    ~CNavLocation();
    CNavLocation();

    int m_pad[8];
};

extern const CHBTraceInfo traceLiPoiRsp __asm__("d_09ce1444");
extern const CHBTraceInfo traceLiPoiReq __asm__("d_09ce1450");
extern const char sLiPoiAhRequestCancelSpeller[] __asm__("s_09577508");
extern const char sLiPoiAhRequestETCGetCountryAbbreviationContry[] __asm__("s_09577558");
extern const char sLiPoiAhRequestLIRestoreState[] __asm__("s_095775ec");
extern const char sLiPoiAhRequestPOIRestoreState[] __asm__("s_09577684");
extern const char sLiPoiAhRequestPOISetSortOrderSortOrder[] __asm__("s_095776a8");
extern const char sLiPoiAhResponseEtcGetCountryAbbreviationResultAb[] __asm__("s_095777ac");
extern const char sLiPoiAhRequestPOIEnterByName[] __asm__("s_09577d50");
extern const char sName1[] __asm__("s_09577e7c");
extern const char sLiPoiAhRequestPOIEnterByLDForChildName[] __asm__("s_0957801c");
extern const char sLiPoiAhRequestPOIEnterByLDForChildCategory[] __asm__("s_09578048");
extern const char sPOIKategorie4098[] __asm__("s_09578078");

int handle2(CSGNavLiPoiProxy *, CSGNavListener *, CNavPoiCategory *) __asm__("FUN_08175e30");
int handle(CSGNavLiPoiProxy *, CSGNavListener *) __asm__("FUN_08175f00");
int handle3(CSGNavLiPoiProxy *, CSGNavListener *, CNavPoiCategory *) __asm__("FUN_0817695c");
int handle4(CSGNavLiPoiProxy *, CSGNavListener *, int) __asm__("FUN_08176b08");

void LiPoiAh::requestCancelSpeller()
{
    CHBTrace trace(&traceLiPoiReq);
    if (trace.isEnabled(64))
        trace.debug(sLiPoiAhRequestCancelSpeller);
    handle(m_navLiPoiProxy, &m_liPoiAhListener->m_navListener);
}

void LiPoiAh::requestETC_GetCountryAbbreviation(CHBString &string)
{
    CHBTrace trace(&traceLiPoiReq);
    if (trace.isEnabled(64))
        trace.debug(sLiPoiAhRequestETCGetCountryAbbreviationContry, string.c_str());
    m_navAppProxy->requestETC_CountryAbbreviation(&m_liPoiAhListener->m_navAppEventListener, string);
}

void LiPoiAh::requestLI_RestoreState(CNavPoiCategory &navPoiCategory)
{
    CHBTrace trace(&traceLiPoiReq);
    if (trace.isEnabled(64))
        trace.debug(sLiPoiAhRequestLIRestoreState);
    handle2(m_navLiPoiProxy, &m_liPoiAhListener->m_navListener, &navPoiCategory);
}

void LiPoiAh::requestPOI_RestoreState(CNavPoiCategory &navPoiCategory)
{
    CHBTrace trace(&traceLiPoiReq);
    if (trace.isEnabled(64))
        trace.debug(sLiPoiAhRequestPOIRestoreState);
    handle3(m_navLiPoiProxy, &m_liPoiAhListener->m_navListener, &navPoiCategory);
}

void LiPoiAh::requestPOI_SetSortOrder(const int &value)
{
    CHBTrace trace(&traceLiPoiReq);
    if (trace.isEnabled(64))
        trace.debug(sLiPoiAhRequestPOISetSortOrderSortOrder, value);
    handle4(m_navLiPoiProxy, &m_liPoiAhListener->m_navListener, value);
}

void LiPoiAh::responseEtcGetCountryAbbreviationResult(CHBString &string, const unsigned short &value)
{
    CHBTrace trace(&traceLiPoiRsp);
    if (trace.isEnabled(64))
        trace.debug(sLiPoiAhResponseEtcGetCountryAbbreviationResultAb, string.c_str(), value);
    LiPoiAhListener *liPoiAhListener = m_liPoiAhListener;
    liPoiAhListener->v174(&string, value);
}

void LiPoiAh::requestPOI_EnterByName(CNavLocation &navLocation)
{
    CHBTrace trace(&traceLiPoiReq);
    if (trace.isEnabled(64))
        trace.debug(sLiPoiAhRequestPOIEnterByName);
    CNavLocation navLocation2;
    m_navLiPoiProxy->requestPOI_EnterByName(&m_liPoiAhListener->m_navListener, navLocation, navLocation2);
}

void LiPoiAh::requestPOI_EnterByLDForChildName(CNavLocation &navLocation)
{
    CHBTrace trace(&traceLiPoiReq);
    if (trace.isEnabled(64))
        trace.debug(sLiPoiAhRequestPOIEnterByLDForChildName);
    CHBString string(sName1);
    requestPOI_EnterByLDForChildByStartCrit(string, navLocation);
}

void LiPoiAh::requestPOI_EnterByLDForChildCategory(CNavLocation &navLocation)
{
    CHBTrace trace(&traceLiPoiReq);
    if (trace.isEnabled(64))
        trace.debug(sLiPoiAhRequestPOIEnterByLDForChildCategory);
    CHBString string(sPOIKategorie4098);
    requestPOI_EnterByLDForChildByStartCrit(string, navLocation);
}
