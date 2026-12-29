/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CNavLocationD1Ev=0x080ff20c _ZN12CNavLocationC1Ev=0x08343ed8 */
#include "CHBString.h"
#include "CHBTrace.h"

class CNavLocation;
class CNavPoiCategory;
class CSGNavAppProxy;
class CSGNavLiPoiProxy;
class CSGNavListener;
class LiPoiAhData;

class LiPoiAh {
public:
    void requestPOI_EnterByLDForChildByStartCrit(CHBString &, CNavLocation &) __asm__("FUN_085a03a0");
    void requestCancelSpeller() __asm__("FUN_0859e674");
    void requestETC_GetCountryAbbreviation(CHBString &string) __asm__("FUN_0859e768");
    void requestLI_RestoreState(CNavPoiCategory &navPoiCategory) __asm__("FUN_0859e964");
    void requestPOI_RestoreState(CNavPoiCategory &navPoiCategory) __asm__("FUN_0859eb48");
    void requestPOI_SetSortOrder(const int &value) __asm__("FUN_0859ebb4");
    void requestPOI_EnterByName(CNavLocation &navLocation) __asm__("FUN_0859fdc8");
    void requestPOI_EnterByLDForChildName(CNavLocation &navLocation) __asm__("FUN_085a06f0");
    void requestPOI_EnterByLDForChildCategory(CNavLocation &navLocation) __asm__("FUN_085a0778");

    int m_pad;
    CSGNavLiPoiProxy *m_navLiPoiProxy;
    CSGNavAppProxy *m_navAppProxy;
    LiPoiAhData *m_liPoiAhData;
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

class LiPoiAhData {
public:
    int m_pad[475];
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

extern const CHBTraceInfo traceLiPoiReq __asm__("d_09ce1450");
extern const char sLiPoiAhRequestCancelSpeller[] __asm__("s_09577508");
extern const char sLiPoiAhRequestETCGetCountryAbbreviationContry[] __asm__("s_09577558");
extern const char sLiPoiAhRequestLIRestoreState[] __asm__("s_095775ec");
extern const char sLiPoiAhRequestPOIRestoreState[] __asm__("s_09577684");
extern const char sLiPoiAhRequestPOISetSortOrderSortOrder[] __asm__("s_095776a8");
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
    handle(m_navLiPoiProxy, &m_liPoiAhData->m_navListener);
}

void LiPoiAh::requestETC_GetCountryAbbreviation(CHBString &string)
{
    CHBTrace trace(&traceLiPoiReq);
    if (trace.isEnabled(64))
        trace.debug(sLiPoiAhRequestETCGetCountryAbbreviationContry, string.c_str());
    m_navAppProxy->requestETC_CountryAbbreviation(&m_liPoiAhData->m_navAppEventListener, string);
}

void LiPoiAh::requestLI_RestoreState(CNavPoiCategory &navPoiCategory)
{
    CHBTrace trace(&traceLiPoiReq);
    if (trace.isEnabled(64))
        trace.debug(sLiPoiAhRequestLIRestoreState);
    handle2(m_navLiPoiProxy, &m_liPoiAhData->m_navListener, &navPoiCategory);
}

void LiPoiAh::requestPOI_RestoreState(CNavPoiCategory &navPoiCategory)
{
    CHBTrace trace(&traceLiPoiReq);
    if (trace.isEnabled(64))
        trace.debug(sLiPoiAhRequestPOIRestoreState);
    handle3(m_navLiPoiProxy, &m_liPoiAhData->m_navListener, &navPoiCategory);
}

void LiPoiAh::requestPOI_SetSortOrder(const int &value)
{
    CHBTrace trace(&traceLiPoiReq);
    if (trace.isEnabled(64))
        trace.debug(sLiPoiAhRequestPOISetSortOrderSortOrder, value);
    handle4(m_navLiPoiProxy, &m_liPoiAhData->m_navListener, value);
}

void LiPoiAh::requestPOI_EnterByName(CNavLocation &navLocation)
{
    CHBTrace trace(&traceLiPoiReq);
    if (trace.isEnabled(64))
        trace.debug(sLiPoiAhRequestPOIEnterByName);
    CNavLocation navLocation2;
    m_navLiPoiProxy->requestPOI_EnterByName(&m_liPoiAhData->m_navListener, navLocation, navLocation2);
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
