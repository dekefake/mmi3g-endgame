/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CEmptyLocationC1Ev=0x08343ed8 _ZN14CEmptyLocationD1Ev=0x080ff20c */
#include "LiPoiAh.h"

extern const CHBTraceInfo traceLiPoiRequest __asm__("d_09ce1450");
extern const char textStartMultiCriteriaSpeller[] __asm__("s_095775c0");
int startMultiCriteriaSpeller(CSGNavLiPoiProxy *proxy, void *listener, const int &type, const int &mode,
    const CHBString &country, int criterion, int reset, int maxCount,
        int isAmbiguousListEnabled) __asm__("FUN_081761f8");
extern const char textSetCurrentLD[] __asm__("s_09577610");
int setCurrentLD(CSGNavLiPoiProxy *proxy, void *listener, const CNavLocation &location, int mode,
    int flags) __asm__("FUN_08176174");
extern const char textStartSpeller[] __asm__("s_09577634");
int startSpeller(CSGNavLiPoiProxy *proxy, void *listener, const int &type, const CHBString &country, int criterion,
    int reset, int maxCount, int isAmbiguousListEnabled) __asm__("FUN_0817628c");
extern const CHBTraceInfo traceLiPoiResponse __asm__("d_09ce1444");
extern const char textLiResults[] __asm__("s_095777fc");

class CLiPoiView {
public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13(), v14(), v15(), v16(), v17(), v18(), v19();
    virtual void v20(), v21(), v22(), v23(), v24(), v25(), v26(), v27(), v28(), v29();
    virtual void v30(), v31(), v32(), v33(), v34(), v35(), v36(), v37(), v38(), v39();
    virtual void v40(), v41(), v42(), v43(), v44(), v45(), v46(), v47(), v48(), v49();
    virtual void v50(), v51(), v52(), v53(), v54(), v55(), v56(), v57(), v58(), v59();
    virtual void v60(), v61(), v62(), v63(), v64(), v65(), v66(), v67(), v68(), v69();
    virtual void v70(), v71(), v72(), v73(), v74(), v75(), v76(), v77(), v78(), v79();
    virtual void v80(), v81(), v82(), v83(), v84(), v85(), v86(), v87(), v88(), v89();
    virtual void v90(), v91(), v92(), v93(), v94(), v95(), v96(), v97(), v98(), v99();
    virtual void v100(), v101(), v102(), v103(), v104(), v105(), v106(), v107(), v108(), v109();
    virtual void v110(), v111(), v112(), v113(), v114(), v115(), v116(), v117(), v118(), v119();
    virtual void v120(), v121(), v122(), v123(), v124(), v125(), v126(), v127(), v128(), v129();
    virtual void v130(), v131(), v132(), v133(), v134(), v135(), v136(), v137(), v138(), v139();
    virtual void v140(), v141(), v142(), v143(), v144(), v145(), v146(), v147(), v148(), v149();
    virtual void v150(), v151(), v152(), v153(), v154(), v155(), v156(), v157();
    virtual void selectSpeller(void *speller);
};

void updateSpeller(CSPHNavPresCtrl *ctrl, int isPoi, int result, int state, int liValueList,
    int poiValueList) __asm__("FUN_08578dec");
extern const char textPoiResults[] __asm__("s_09577884");
void updatePoiValueList(CSPHNavPresCtrl *ctrl) __asm__("FUN_085753ac");
extern const char textEnterByRoute[] __asm__("s_09577d2c");

class CEmptyLocation {
public:
    CEmptyLocation();
    ~CEmptyLocation();

private:
    int m_0[8];
};

int enterByRoute(CSGNavLiPoiProxy *proxy, void *listener, int length, int corridor, const CEmptyLocation &category,
    int isGeoIndexEnabled) __asm__("FUN_081766a8");

void LiPoiAh::requestStartMultiCriteriaSpeller(const int &type, const int &mode, const CHBString &country,
    const int &criterion, const int &reset, const int &maxCount)
{
    CHBTrace trace(&traceLiPoiRequest);
    if (trace.isEnabled(64))
        trace.debug(textStartMultiCriteriaSpeller);
    startMultiCriteriaSpeller(m_proxy, (char *)m_ctrl + 1900, type, mode, country, criterion, reset, maxCount, 1);
}

void LiPoiAh::requestLI_SetCurrentLD(const CNavLocation &location)
{
    CHBTrace trace(&traceLiPoiRequest);
    if (trace.isEnabled(64))
        trace.debug(textSetCurrentLD);
    setCurrentLD(m_proxy, (char *)m_ctrl + 1900, location, 1, 1);
}

void LiPoiAh::requestLI_StartSpeller(const int &type, const CHBString &country, const int &criterion,
    const int &reset, const int &maxCount)
{
    CHBTrace trace(&traceLiPoiRequest);
    if (trace.isEnabled(64))
        trace.debug(textStartSpeller);
    startSpeller(m_proxy, (char *)m_ctrl + 1900, type, country, criterion, reset, maxCount, 0);
}

void LiPoiAh::responseLIResults(const int &updateSpellerResult, const int &currentState, const int &liValueList,
    const int &poiValueList)
{
    CHBTrace trace(&traceLiPoiResponse);
    if (trace.isEnabled(64))
        trace.debug(textLiResults, updateSpellerResult, currentState, liValueList);
    ((CLiPoiView *)m_ctrl)->selectSpeller((char *)m_proxy + 5384);
    updateSpeller(m_ctrl, 0, updateSpellerResult, currentState, liValueList, poiValueList);
}

void LiPoiAh::responsePOIResults(const int &updateSpellerResult, const int &currentState, const int &liValueList,
    const int &poiValueList)
{
    CHBTrace trace(&traceLiPoiResponse);
    if (trace.isEnabled(64))
        trace.debug(textPoiResults, updateSpellerResult, currentState, liValueList, poiValueList);
    ((CLiPoiView *)m_ctrl)->selectSpeller((char *)m_proxy + 4740);
    if (poiValueList)
        updatePoiValueList(m_ctrl);
    updateSpeller(m_ctrl, 1, updateSpellerResult, currentState, liValueList, 0);
}

void LiPoiAh::requestPOI_EnterByRoute(const int &routeClass, const int &radius)
{
    CHBTrace trace(&traceLiPoiRequest);
    if (trace.isEnabled(64))
        trace.debug(textEnterByRoute);
    CEmptyLocation location;
    enterByRoute(m_proxy, (char *)m_ctrl + 1900, routeClass, radius, location, 1);
}
