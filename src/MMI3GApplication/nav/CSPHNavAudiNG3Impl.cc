/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN15CNavRouteRecordD1Ev=0x08569dd8 _ZN15CNavRouteRecordC1Ev=0x08569e24 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CHmiRoute;
class CLIPOIFSM;
class CNavRouteRecord;
class CNavTestRoute;
class CNavVoiceCtrl;
class CSGNavLiPoiProxy;

class CSPHNavAudiNG3Impl {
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
    virtual void v43(CNavRouteRecord *);
    void requestAfaAbort() __asm__("FUN_0857008c");
    void requestADR_SetMode(const int &value) __asm__("FUN_085701b0");
    void requestEtcSetDemoMode(const int &value) __asm__("FUN_08570228");
    void requestEtcSetMetricSystem(const int &value) __asm__("FUN_08570294");
    void requestLispAddCharacter(CHBString *string) __asm__("FUN_085706fc");
    void requestLispDeleteAllCharacters() __asm__("FUN_08570800");
    void requestLispSelectInput() __asm__("FUN_085708f4");
    void requestLispUndoCharacter() __asm__("FUN_085709cc");
    void requestRgRestartGuidance() __asm__("FUN_08570c44");
    void requestRrdStopCalculation() __asm__("FUN_08570f08");
    void requestRgDetourSet(const int &value) __asm__("FUN_08570f68");
    void requestRgDetourRemove() __asm__("FUN_08570fd4");
    void setGuidanceState(const int &value) __asm__("FUN_08571050");
    void requestEtcGetCountryAbbreviation(CHBString *string) __asm__("FUN_08571a48");
    void onTestRoute(CNavTestRoute &navTestRoute, const int &value) __asm__("FUN_08574580");

    int m_pad[580];
    CSGNavLiPoiProxy *m_navLiPoiProxy;
    CNavVoiceCtrl *m_navVoiceCtrl;
    int m_pad2[94];
    CLIPOIFSM *m_lipoifsm;
};

class CSGNavLiPoiProxy {
public:
    void requestAFA_Mute(const int &) __asm__("FUN_08175670");
    void requestETC_SetMetricSystem(const int &) __asm__("FUN_08175da4");
};

class CLIPOIFSM {
public:
    void trigger5() __asm__("FUN_085a5f2c");
    void trigger4() __asm__("FUN_085a636c");
    void trigger3() __asm__("FUN_085a6738");
    void trigger2() __asm__("FUN_085a6bf0");
    void trigger() __asm__("FUN_085a6d34");

    int m_pad[65];
    CHBString m_string;
    int m_pad2[13];
    CHBString m_string2;
};

class CNavVoiceCtrl {
public:
    void skipRrdAnnouncement() __asm__("FUN_08106968");
};

class CNavRouteInfo {
public:
    void convertFrom(CHmiRoute &) __asm__("FUN_085cf6d4");
};

class CNavRouteRecord : public CNavRouteInfo {
public:
    ~CNavRouteRecord();
    CNavRouteRecord();

    int m_pad[35];
};

class CHmiRoute {
public:
};

class CNavTestRoute : public CHmiRoute {
public:
};

extern const CHBTraceInfo traceTestRouteUpdate __asm__("d_09ce0960");
extern const CHBTraceInfo traceRRDRequest __asm__("d_09ce0978");
extern const CHBTraceInfo traceRGRequest __asm__("d_09ce09a8");
extern const CHBTraceInfo traceLISPRequest __asm__("d_09ce09fc");
extern const CHBTraceInfo traceETCRequest __asm__("d_09ce0a5c");
extern const CHBTraceInfo traceAFARequest __asm__("d_09ce0a74");
extern const char sCSPHNavAudiNG3ImplRequestAfaAbort[] __asm__("s_0956450c");
extern const char sCSPHNavAudiNG3ImplRequestADRSetModeMode[] __asm__("s_095645cc");
extern const char sCSPHNavAudiNG3ImplRequestEtcSetDemoModeEnable[] __asm__("s_09564600");
extern const char sCSPHNavAudiNG3ImplRequestEtcSetMetricSystemMetri[] __asm__("s_09564638");
extern const char sCSPHNavAudiNG3ImplRequestLispAddCharacterInputCh[] __asm__("s_09564874");
extern const char sCSPHNavAudiNG3ImplRequestLispDeleteAllCharacters[] __asm__("s_095648e0");
extern const char sCSPHNavAudiNG3ImplRequestLispSelectInput[] __asm__("s_09564968");
extern const char sCSPHNavAudiNG3ImplRequestLispUndoCharacter[] __asm__("s_095649d4");
extern const char sCSPHNavAudiNG3ImplRequestRgRestartGuidance[] __asm__("s_09564ab8");
extern const char sCSPHNavAudiNG3ImplRequestRrdStopCalculation[] __asm__("s_09564b64");
extern const char sCSPHNavAudiNG3ImplRequestRgDetourSetLength[] __asm__("s_09564b94");
extern const char sCSPHNavAudiNG3ImplRequestRgDetourRemove[] __asm__("s_09564bc8");
extern const char sCSPHNavAudiNG3ImplRequestRgRestartAfterIGNRestar[] __asm__("s_09564bf4");
extern const char sCSPHNavAudiNG3ImplRequestEtcGetCountryAbbreviati[] __asm__("s_09565004");
extern const char sCSPHNavAudiNG3ImplOnETCTestRouteUpdate[] __asm__("s_09565c80");

void handle(CSGNavLiPoiProxy *) __asm__("FUN_08175614");
void handle3(CSGNavLiPoiProxy *, int) __asm__("FUN_08175cb4");
void handle7(CSGNavLiPoiProxy *, int) __asm__("FUN_08176344");
void handle6(CSGNavLiPoiProxy *) __asm__("FUN_08176ba4");
void handle5(CSGNavLiPoiProxy *, int) __asm__("FUN_08176bcc");
void handle4(CSGNavLiPoiProxy *) __asm__("FUN_08176cbc");
int handle2(int) __asm__("FUN_085ccd60");

void CSPHNavAudiNG3Impl::requestAfaAbort()
{
    CHBTrace trace(&traceAFARequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavAudiNG3ImplRequestAfaAbort);
    handle(m_navLiPoiProxy);
}

void CSPHNavAudiNG3Impl::requestADR_SetMode(const int &value)
{
    CHBTrace trace(&traceAFARequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavAudiNG3ImplRequestADRSetModeMode, value);
    int result = handle2(value);
    m_navLiPoiProxy->requestAFA_Mute(result);
}

void CSPHNavAudiNG3Impl::requestEtcSetDemoMode(const int &value)
{
    CHBTrace trace(&traceETCRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavAudiNG3ImplRequestEtcSetDemoModeEnable, value);
    handle3(m_navLiPoiProxy, value);
}

void CSPHNavAudiNG3Impl::requestEtcSetMetricSystem(const int &value)
{
    CHBTrace trace(&traceETCRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavAudiNG3ImplRequestEtcSetMetricSystemMetri, value);
    m_navLiPoiProxy->requestETC_SetMetricSystem(value);
}

void CSPHNavAudiNG3Impl::requestLispAddCharacter(CHBString *string)
{
    CHBTrace trace(&traceLISPRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavAudiNG3ImplRequestLispAddCharacterInputCh, string->c_str());
    m_lipoifsm->m_string2 = *string;
    m_lipoifsm->trigger();
}

void CSPHNavAudiNG3Impl::requestLispDeleteAllCharacters()
{
    CHBTrace trace(&traceLISPRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavAudiNG3ImplRequestLispDeleteAllCharacters);
    m_lipoifsm->trigger2();
}

void CSPHNavAudiNG3Impl::requestLispSelectInput()
{
    CHBTrace trace(&traceLISPRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavAudiNG3ImplRequestLispSelectInput);
    m_lipoifsm->trigger3();
}

void CSPHNavAudiNG3Impl::requestLispUndoCharacter()
{
    CHBTrace trace(&traceLISPRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavAudiNG3ImplRequestLispUndoCharacter);
    m_lipoifsm->trigger4();
}

void CSPHNavAudiNG3Impl::requestRgRestartGuidance()
{
    CHBTrace trace(&traceRGRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavAudiNG3ImplRequestRgRestartGuidance);
    handle4(m_navLiPoiProxy);
}

void CSPHNavAudiNG3Impl::requestRrdStopCalculation()
{
    CHBTrace trace(&traceRRDRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavAudiNG3ImplRequestRrdStopCalculation);
    m_navVoiceCtrl->skipRrdAnnouncement();
}

void CSPHNavAudiNG3Impl::requestRgDetourSet(const int &value)
{
    CHBTrace trace(&traceRGRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavAudiNG3ImplRequestRgDetourSetLength, value);
    handle5(m_navLiPoiProxy, value);
}

void CSPHNavAudiNG3Impl::requestRgDetourRemove()
{
    CHBTrace trace(&traceRGRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavAudiNG3ImplRequestRgDetourRemove);
    handle6(m_navLiPoiProxy);
}

void CSPHNavAudiNG3Impl::setGuidanceState(const int &value)
{
    CHBTrace trace(&traceRGRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavAudiNG3ImplRequestRgRestartAfterIGNRestar, value);
    handle7(m_navLiPoiProxy, value);
}

void CSPHNavAudiNG3Impl::requestEtcGetCountryAbbreviation(CHBString *string)
{
    CHBTrace trace(&traceETCRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavAudiNG3ImplRequestEtcGetCountryAbbreviati, string->c_str());
    m_lipoifsm->m_string = *string;
    m_lipoifsm->trigger5();
}

void CSPHNavAudiNG3Impl::onTestRoute(CNavTestRoute &navTestRoute, const int &value)
{
    CHBTrace trace(&traceTestRouteUpdate);
    if (value == 2) {
        if (trace.isEnabled(64))
            trace.debug(sCSPHNavAudiNG3ImplOnETCTestRouteUpdate);
        CNavRouteRecord navRouteRecord;
        navRouteRecord.convertFrom(navTestRoute);
        v43(&navRouteRecord);
    }
}
