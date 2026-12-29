/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CNavRouteLinesC1Ev=0x080642b0 _ZN14CNavRouteLinesD1Ev=0x0804d4b0 */
#pragma interface
#include "CHBString.h"
#include "CHBTrace.h"

class CNavRouteLines {
public:
    CNavRouteLines();
    ~CNavRouteLines();
    int count() const { return m_count; }
    const CHBString &at(int index) const __asm__("FUN_080643b4");

private:
    int m_count;
    int m_4[3];
};

class CNavRoute {
public:
    int toStrings(CNavRouteLines &lines) const __asm__("FUN_0833f304");
};

class CGNavAppEtcTarget {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void setDemoMode(int value);
    virtual void setMetricSystem(int value);
};

class CGNavAppOnOffTarget {
public:
    virtual void slot0();
    virtual void confirmDisclaimer();
};

class CGNavAppRicTarget {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void startGuidance(int index);
};

class CGNavAppValueStub {
public:
    void set_ADR_IsSpeaking(int value) __asm__("FUN_081753b4");
    void set_ADR_Mode(const int &value) __asm__("FUN_08175374");
    void set_DISK_IsAccessingDisk(int value) __asm__("FUN_08175338");
    void send_ETC_SendACLineCommandResult(const CHBString &value) __asm__("FUN_0816f474");
    void set_ETC_IsDemoModeEnabled(int value) __asm__("FUN_081751e0");
    void set_ETC_MetricSystem(const int &value) __asm__("FUN_081750a8");
    void set_ETC_Language_LoadProgress(int value) __asm__("FUN_08175128");
    void set_ETC_Speaker(unsigned char value) __asm__("FUN_0817506c");
    void send_LI_GetStateResult(const int &state) __asm__("FUN_0816f3d4");
    void sending_LI_Result(const int &requestId, const int &code) __asm__("FUN_0816f328");
    void set_LI_SP_CurrentInput(const CHBString &value) __asm__("FUN_08174da8");
    void set_LI_SP_CurrentSelectioCriterion(const int &value) __asm__("FUN_08174d68");
    void set_LI_SP_MultiCriteria_Criterion1(const int &value) __asm__("FUN_08174c14");
    void set_LI_SP_MultiCriteria_Criterion2(const int &value) __asm__("FUN_08174bd4");
    void set_LI_SP_ValidCharacters(const CHBString &value) __asm__("FUN_08174afc");
    void set_OnOff_IsWaitingOnDisclaimer(int value) __asm__("FUN_081749ac");
    void send_POI_GetStateResult(const int &state) __asm__("FUN_0816f1d4");
    void sending_POI_Result(const int &requestId, const int &code) __asm__("FUN_0816f128");
    void set_POI_CurrentSelectioCriterion(const int &value) __asm__("FUN_0817484c");
    void set_POI_CurrentInput(const CHBString &value) __asm__("FUN_081748ec");
    void set_POI_SortOder(int value) __asm__("FUN_081745a8");
    void set_POI_ValidCharacters(const CHBString &value) __asm__("FUN_08174548");
    void set_RG_CurrentStreet(const CHBString &value) __asm__("FUN_081743ec");
    void set_RG_NextDestination_TimeEx(int value) __asm__("FUN_08173fa8");
    void set_RG_NumberOfReachedDestinations(int value) __asm__("FUN_08173e4c");
    void set_RG_TurnToStreet(const CHBString &value) __asm__("FUN_08173c6c");
    void set_RG_WP_IsActive_d(int value) __asm__("FUN_08173b40");
    void send_RI_Result(const int &requestId, const int &code) __asm__("FUN_0816f07c");
    void set_RIC_CurrentRouteIndex(int value) __asm__("FUN_08173a08");
    void set_RIC_Status(const int &value) __asm__("FUN_081739c8");
    void set_RG_RemainingRoute(const CNavRoute &route) __asm__("FUN_08173d8c");
    void set_RG_CurrentRoute(const CNavRoute &route) __asm__("FUN_0817444c");
    void set_OnOff_PendingRoute(const CNavRoute &route) __asm__("FUN_0817494c");
};

class CGNavAppCtrlValues {
public:
    void set_ADR_IsSpeaking(const int &value) __asm__("FUN_08129674");
    void set_ADR_Mode(const int &value) __asm__("FUN_081296e8");
    void set_DISK_IsAccessingDisk(const int &value) __asm__("FUN_081297d0");
    void received_ETC_SetDemoMode(const int &value) __asm__("FUN_0812a2f8");
    void send_ETC_SendACLineCommandResult(const CHBString &value) __asm__("FUN_0812a48c");
    void received_ETC_MetricSystem(const int &value) __asm__("FUN_0812a5a4");
    void set_ETC_IsDemoModeEnabled(const int &value) __asm__("FUN_0812a87c");
    void set_ETC_MetricSystem(const int &value) __asm__("FUN_0812a8f0");
    void set_ETC_Language_LoadProgress(const int &value) __asm__("FUN_0812a9e4");
    void set_ETC_Speaker(const unsigned char &value) __asm__("FUN_0812aacc");
    void send_LI_GetStateResult(const int &state) __asm__("FUN_0812abf8");
    void sending_LI_Result(const int &requestId, const int &code) __asm__("FUN_0812b650");
    void set_LI_SP_CurrentInput(const CHBString &value) __asm__("FUN_0812bb04");
    void set_LI_SP_CurrentSelectioCriterion(const int &value) __asm__("FUN_0812bb7c");
    void set_LI_SP_MultiCriteria_Criterion1(const int &value) __asm__("FUN_0812bd04");
    void set_LI_SP_MultiCriteria_Criterion2(const int &value) __asm__("FUN_0812bd84");
    void set_LI_SP_ValidCharacters(const CHBString &value) __asm__("FUN_0812bf60");
    void received_OnOff_ConfirmDisclaimer() __asm__("FUN_0812c04c");
    void set_OnOff_IsWaitingOnDisclaimer(const int &value) __asm__("FUN_0812c1f0");
    void send_POI_GetStateResult(const int &state) __asm__("FUN_0812c318");
    void sending_POI_Result(const int &requestId, const int &code) __asm__("FUN_0812d488");
    void set_POI_CurrentSelectioCriterion(const int &value) __asm__("FUN_0812d610");
    void set_POI_CurrentInput(const CHBString &value) __asm__("FUN_0812d80c");
    void set_POI_SortOder(const int &value) __asm__("FUN_0812dae8");
    void set_POI_ValidCharacters(const CHBString &value) __asm__("FUN_0812db5c");
    void set_RG_CurrentStreet(const CHBString &value) __asm__("FUN_0812dff8");
    void set_RG_NextDestination_TimeEx(const int &value) __asm__("FUN_0812e400");
    void set_RG_NumberOfReachedDestinations(const int &value) __asm__("FUN_0812e624");
    void set_RG_TurnToStreet(const CHBString &value) __asm__("FUN_0812e72c");
    void set_RG_WP_IsActive_d(const int &value) __asm__("FUN_0812e954");
    void send_RI_Result(const int &requestId, const int &code) __asm__("FUN_0812ee70");
    void set_RIC_CurrentRouteIndex(const int &value) __asm__("FUN_0812f074");
    void set_RIC_Status(const int &value) __asm__("FUN_0812f0e8");
    void received_RIC_StartGuidance(const int &index) __asm__("FUN_0812f6ac");
    void set_RG_RemainingRoute(const CNavRoute &route) __asm__("FUN_081315e0");
    void set_RG_CurrentRoute(const CNavRoute &route) __asm__("FUN_081316c0");
    void set_OnOff_PendingRoute(const CNavRoute &route) __asm__("FUN_08131a24");

private:
    int m_0[5];
    CGNavAppValueStub m_stub;
    char m_20[4720];
    CGNavAppEtcTarget *m_etcSm;
    int m_4748[2];
    CGNavAppRicTarget *m_ricSm;
    int m_4760[9];
    CGNavAppOnOffTarget *m_onOffSm;
};

const char *enumName_1(int value) __asm__("FUN_0833a268");
const char *metricSystemName(int value) __asm__("FUN_083398b4");
const char *enumName_3(int value) __asm__("FUN_08342ef0");
const char *enumName_4(int value) __asm__("FUN_0833a464");

extern const CHBTraceInfo traceApp_1 __asm__("d_09a6cf10");
extern const CHBTraceInfo traceApp_2 __asm__("d_09a6cef8");
extern const CHBTraceInfo traceApp_3 __asm__("d_09a6ced4");
extern const CHBTraceInfo traceApp_4 __asm__("d_09a6cec8");
extern const CHBTraceInfo traceApp_5 __asm__("d_09a6ceb0");
extern const CHBTraceInfo traceApp_6 __asm__("d_09a6cea4");
extern const CHBTraceInfo traceApp_7 __asm__("d_09a6ce98");
extern const CHBTraceInfo traceApp_8 __asm__("d_09a6ce80");
extern const CHBTraceInfo traceApp_9 __asm__("d_09a6ce38");
extern const CHBTraceInfo traceApp_10 __asm__("d_09a6ce2c");
extern const CHBTraceInfo traceApp_11 __asm__("d_09a6ce14");
extern const CHBTraceInfo traceApp_12 __asm__("d_09a6ce68");
extern const CHBTraceInfo traceApp_13 __asm__("d_09a6ce50");
extern const CHBTraceInfo traceApp_14 __asm__("d_09a6ce5c");
extern const char s_routeLineFmt[] __asm__("d_093f0c44");
extern const char s_Set_ADR_IsSpeaking_to_d[] __asm__("s_093ed7cc");
extern const char s_Set_ADR_Mode_to_s_d[] __asm__("s_093ed7e8");
extern const char s_Set_DISK_IsAccessingDisk_to_d[] __asm__("s_093ed828");
extern const char s_Received_ETC_SetDemoMode_to_d[] __asm__("s_093edef0");
extern const char s_Send_ETC_SendACLineCommandResult_answer_s[] __asm__("s_093edf84");
extern const char s_Received_ETC_MetricSystem_metricSystem_s_d[] __asm__("s_093edff8");
extern const char s_Set_ETC_IsDemoModeEnabled_to_d[] __asm__("s_093ee118");
extern const char s_Set_ETC_MetricSystem_to_s_d[] __asm__("s_093ee138");
extern const char s_Set_ETC_Language_LoadProgress_to_d[] __asm__("s_093ee174");
extern const char s_Set_ETC_Speaker_to_d[] __asm__("s_093ee1c0");
extern const char s_Send_LI_GetStateResult[] __asm__("s_093ee23c");
extern const char s_Sending_LI_Result_requestId_d_returnCode_d[] __asm__("s_093ee9a0");
extern const char s_Set_LI_SP_CurrentInput_to_s[] __asm__("s_093eeb04");
extern const char s_Set_LI_SP_CurrentSelectioCriterion_to_s_d[] __asm__("s_093eeb24");
extern const char s_Set_LI_SP_MultiCriteria_Criterion1_to_s_d[] __asm__("s_093eeb94");
extern const char s_Set_LI_SP_MultiCriteria_Criterion2_to_s_d[] __asm__("s_093eebc4");
extern const char s_Set_LI_SP_ValidCharacters_to_s[] __asm__("s_093eec68");
extern const char s_Received_OnOff_ConfirmDisclaimer[] __asm__("s_093eeca8");
extern const char s_Set_OnOff_IsWaitingOnDisclaimer_to_d[] __asm__("s_093eed44");
extern const char s_Send_POI_GetStateResult[] __asm__("s_093eedd0");
extern const char s_Sending_POI_Result_requestId_d_returnCode_d[] __asm__("s_093ef7ec");
extern const char s_Set_POI_CurrentSelectioCriterion_to_s_d[] __asm__("s_093ef84c");
extern const char s_Set_POI_CurrentInput_to_s[] __asm__("s_093ef8cc");
extern const char s_Set_POI_SortOder_to_d[] __asm__("s_093ef970");
extern const char s_Set_POI_ValidCharacters_to_s[] __asm__("s_093ef988");
extern const char s_Set_RG_CurrentStreet_to_s[] __asm__("s_093efbcc");
extern const char s_Set_RG_NextDestination_TimeEx_to_d[] __asm__("s_093efd0c");
extern const char s_Set_RG_NumberOfReachedDestinations_to_d[] __asm__("s_093efda4");
extern const char s_Set_RG_TurnToStreet_to_s[] __asm__("s_093efdf4");
extern const char s_Set_RG_WP_IsActive_d[] __asm__("s_093efe78");
extern const char s_Send_RI_Result_requestId_d_resultCode_d[] __asm__("s_093f0188");
extern const char s_Set_RIC_CurrentRouteIndex_to_d[] __asm__("s_093f0200");
extern const char s_Set_RIC_Status_to_s[] __asm__("s_093f0220");
extern const char s_Received_RIC_StartGuidance_index_d[] __asm__("s_093f054c");
extern const char s_Set_RG_RemainingRoute_to[] __asm__("s_093f0c1c");
extern const char s_Route_r[] __asm__("s_093f0c38");
extern const char s_Set_RG_CurrentRoute_to[] __asm__("s_093f0c48");
extern const char s_Set_OnOff_PendingRoute_to[] __asm__("s_093f0d08");

void CGNavAppCtrlValues::set_ADR_IsSpeaking(const int &value)
{
    CHBTrace trace(&traceApp_1);
    if (trace.isEnabled(64))
        trace.debug(s_Set_ADR_IsSpeaking_to_d, value);
    m_stub.set_ADR_IsSpeaking(value);
}

void CGNavAppCtrlValues::set_ADR_Mode(const int &value)
{
    CHBTrace trace(&traceApp_1);
    if (trace.isEnabled(64))
        trace.debug(s_Set_ADR_Mode_to_s_d, enumName_1(value), value);
    m_stub.set_ADR_Mode(value);
}

void CGNavAppCtrlValues::set_DISK_IsAccessingDisk(const int &value)
{
    CHBTrace trace(&traceApp_2);
    if (trace.isEnabled(64))
        trace.debug(s_Set_DISK_IsAccessingDisk_to_d, value);
    m_stub.set_DISK_IsAccessingDisk(value);
}

void CGNavAppCtrlValues::received_ETC_SetDemoMode(const int &value)
{
    CHBTrace trace(&traceApp_3);
    if (trace.isEnabled(64))
        trace.debug(s_Received_ETC_SetDemoMode_to_d, value);
    m_etcSm->setDemoMode(value);
}

void CGNavAppCtrlValues::send_ETC_SendACLineCommandResult(const CHBString &value)
{
    CHBTrace trace(&traceApp_4);
    if (trace.isEnabled(64))
        trace.debug(s_Send_ETC_SendACLineCommandResult_answer_s, value.c_str());
    m_stub.send_ETC_SendACLineCommandResult(value);
}

void CGNavAppCtrlValues::received_ETC_MetricSystem(const int &value)
{
    CHBTrace trace(&traceApp_3);
    if (trace.isEnabled(64))
        trace.debug(s_Received_ETC_MetricSystem_metricSystem_s_d, metricSystemName(value), value);
    m_etcSm->setMetricSystem(value);
}

void CGNavAppCtrlValues::set_ETC_IsDemoModeEnabled(const int &value)
{
    CHBTrace trace(&traceApp_4);
    if (trace.isEnabled(64))
        trace.debug(s_Set_ETC_IsDemoModeEnabled_to_d, value);
    m_stub.set_ETC_IsDemoModeEnabled(value);
}

void CGNavAppCtrlValues::set_ETC_MetricSystem(const int &value)
{
    CHBTrace trace(&traceApp_4);
    if (trace.isEnabled(64))
        trace.debug(s_Set_ETC_MetricSystem_to_s_d, metricSystemName(value), value);
    m_stub.set_ETC_MetricSystem(value);
}

void CGNavAppCtrlValues::set_ETC_Language_LoadProgress(const int &value)
{
    CHBTrace trace(&traceApp_4);
    if (trace.isEnabled(64))
        trace.debug(s_Set_ETC_Language_LoadProgress_to_d, value);
    m_stub.set_ETC_Language_LoadProgress(value);
}

void CGNavAppCtrlValues::set_ETC_Speaker(const unsigned char &value)
{
    CHBTrace trace(&traceApp_4);
    if (trace.isEnabled(64))
        trace.debug(s_Set_ETC_Speaker_to_d, value);
    m_stub.set_ETC_Speaker(value);
}

void CGNavAppCtrlValues::send_LI_GetStateResult(const int &state)
{
    CHBTrace trace(&traceApp_5);
    if (trace.isEnabled(64))
        trace.debug(s_Send_LI_GetStateResult);
    m_stub.send_LI_GetStateResult(state);
}

void CGNavAppCtrlValues::sending_LI_Result(const int &requestId, const int &code)
{
    CHBTrace trace(&traceApp_5);
    if (trace.isEnabled(64))
        trace.debug(s_Sending_LI_Result_requestId_d_returnCode_d, requestId, code);
    m_stub.sending_LI_Result(requestId, code);
}

void CGNavAppCtrlValues::set_LI_SP_CurrentInput(const CHBString &value)
{
    CHBTrace trace(&traceApp_5);
    if (trace.isEnabled(64))
        trace.debug(s_Set_LI_SP_CurrentInput_to_s, value.c_str());
    m_stub.set_LI_SP_CurrentInput(value);
}

void CGNavAppCtrlValues::set_LI_SP_CurrentSelectioCriterion(const int &value)
{
    CHBTrace trace(&traceApp_5);
    if (trace.isEnabled(64))
        trace.debug(s_Set_LI_SP_CurrentSelectioCriterion_to_s_d, enumName_3(value), value);
    m_stub.set_LI_SP_CurrentSelectioCriterion(value);
}

void CGNavAppCtrlValues::set_LI_SP_MultiCriteria_Criterion1(const int &value)
{
    CHBTrace trace(&traceApp_5);
    if (trace.isEnabled(64))
        trace.debug(s_Set_LI_SP_MultiCriteria_Criterion1_to_s_d, enumName_3(value), value);
    m_stub.set_LI_SP_MultiCriteria_Criterion1(value);
}

void CGNavAppCtrlValues::set_LI_SP_MultiCriteria_Criterion2(const int &value)
{
    CHBTrace trace(&traceApp_5);
    if (trace.isEnabled(64))
        trace.debug(s_Set_LI_SP_MultiCriteria_Criterion2_to_s_d, enumName_3(value), value);
    m_stub.set_LI_SP_MultiCriteria_Criterion2(value);
}

void CGNavAppCtrlValues::set_LI_SP_ValidCharacters(const CHBString &value)
{
    CHBTrace trace(&traceApp_5);
    if (trace.isEnabled(64))
        trace.debug(s_Set_LI_SP_ValidCharacters_to_s, value.c_str());
    m_stub.set_LI_SP_ValidCharacters(value);
}

void CGNavAppCtrlValues::received_OnOff_ConfirmDisclaimer()
{
    CHBTrace trace(&traceApp_6);
    if (trace.isEnabled(64))
        trace.debug(s_Received_OnOff_ConfirmDisclaimer);
    m_onOffSm->confirmDisclaimer();
}

void CGNavAppCtrlValues::set_OnOff_IsWaitingOnDisclaimer(const int &value)
{
    CHBTrace trace(&traceApp_7);
    if (trace.isEnabled(64))
        trace.debug(s_Set_OnOff_IsWaitingOnDisclaimer_to_d, value);
    m_stub.set_OnOff_IsWaitingOnDisclaimer(value);
}

void CGNavAppCtrlValues::send_POI_GetStateResult(const int &state)
{
    CHBTrace trace(&traceApp_8);
    if (trace.isEnabled(64))
        trace.debug(s_Send_POI_GetStateResult);
    m_stub.send_POI_GetStateResult(state);
}

void CGNavAppCtrlValues::sending_POI_Result(const int &requestId, const int &code)
{
    CHBTrace trace(&traceApp_8);
    if (trace.isEnabled(64))
        trace.debug(s_Sending_POI_Result_requestId_d_returnCode_d, requestId, code);
    m_stub.sending_POI_Result(requestId, code);
}

void CGNavAppCtrlValues::set_POI_CurrentSelectioCriterion(const int &value)
{
    CHBTrace trace(&traceApp_8);
    if (trace.isEnabled(64))
        trace.debug(s_Set_POI_CurrentSelectioCriterion_to_s_d, enumName_3(value), value);
    m_stub.set_POI_CurrentSelectioCriterion(value);
}

void CGNavAppCtrlValues::set_POI_CurrentInput(const CHBString &value)
{
    CHBTrace trace(&traceApp_8);
    if (trace.isEnabled(64))
        trace.debug(s_Set_POI_CurrentInput_to_s, value.c_str());
    m_stub.set_POI_CurrentInput(value);
}

void CGNavAppCtrlValues::set_POI_SortOder(const int &value)
{
    CHBTrace trace(&traceApp_8);
    if (trace.isEnabled(64))
        trace.debug(s_Set_POI_SortOder_to_d, value);
    m_stub.set_POI_SortOder(value);
}

void CGNavAppCtrlValues::set_POI_ValidCharacters(const CHBString &value)
{
    CHBTrace trace(&traceApp_8);
    if (trace.isEnabled(64))
        trace.debug(s_Set_POI_ValidCharacters_to_s, value.c_str());
    m_stub.set_POI_ValidCharacters(value);
}

void CGNavAppCtrlValues::set_RG_CurrentStreet(const CHBString &value)
{
    CHBTrace trace(&traceApp_9);
    if (trace.isEnabled(64))
        trace.debug(s_Set_RG_CurrentStreet_to_s, value.c_str());
    m_stub.set_RG_CurrentStreet(value);
}

void CGNavAppCtrlValues::set_RG_NextDestination_TimeEx(const int &value)
{
    CHBTrace trace(&traceApp_10);
    if (trace.isEnabled(64))
        trace.debug(s_Set_RG_NextDestination_TimeEx_to_d, value);
    m_stub.set_RG_NextDestination_TimeEx(value);
}

void CGNavAppCtrlValues::set_RG_NumberOfReachedDestinations(const int &value)
{
    CHBTrace trace(&traceApp_9);
    if (trace.isEnabled(64))
        trace.debug(s_Set_RG_NumberOfReachedDestinations_to_d, value);
    m_stub.set_RG_NumberOfReachedDestinations(value);
}

void CGNavAppCtrlValues::set_RG_TurnToStreet(const CHBString &value)
{
    CHBTrace trace(&traceApp_9);
    if (trace.isEnabled(64))
        trace.debug(s_Set_RG_TurnToStreet_to_s, value.c_str());
    m_stub.set_RG_TurnToStreet(value);
}

void CGNavAppCtrlValues::set_RG_WP_IsActive_d(const int &value)
{
    CHBTrace trace(&traceApp_11);
    if (trace.isEnabled(64))
        trace.debug(s_Set_RG_WP_IsActive_d, value);
    m_stub.set_RG_WP_IsActive_d(value);
}

void CGNavAppCtrlValues::send_RI_Result(const int &requestId, const int &code)
{
    CHBTrace trace(&traceApp_12);
    if (trace.isEnabled(64))
        trace.debug(s_Send_RI_Result_requestId_d_resultCode_d, requestId, code);
    m_stub.send_RI_Result(requestId, code);
}

void CGNavAppCtrlValues::set_RIC_CurrentRouteIndex(const int &value)
{
    CHBTrace trace(&traceApp_13);
    if (trace.isEnabled(64))
        trace.debug(s_Set_RIC_CurrentRouteIndex_to_d, value);
    m_stub.set_RIC_CurrentRouteIndex(value);
}

void CGNavAppCtrlValues::set_RIC_Status(const int &value)
{
    CHBTrace trace(&traceApp_13);
    if (trace.isEnabled(64))
        trace.debug(s_Set_RIC_Status_to_s, enumName_4(value));
    m_stub.set_RIC_Status(value);
}

void CGNavAppCtrlValues::received_RIC_StartGuidance(const int &index)
{
    CHBTrace trace(&traceApp_14);
    if (trace.isEnabled(64))
        trace.debug(s_Received_RIC_StartGuidance_index_d, index);
    m_ricSm->startGuidance(index);
}

void CGNavAppCtrlValues::set_RG_RemainingRoute(const CNavRoute &route)
{
    CHBTrace trace(&traceApp_9);
    if (trace.isEnabled(64))
        trace.debug(s_Set_RG_RemainingRoute_to);
    trace.info(s_Route_r);
    {
        CNavRouteLines lines;
        route.toStrings(lines);
        for (int i = 0; i < lines.count(); ++i)
            trace.info(s_routeLineFmt, lines.at(i).c_str());
    }
    m_stub.set_RG_RemainingRoute(route);
}

void CGNavAppCtrlValues::set_RG_CurrentRoute(const CNavRoute &route)
{
    CHBTrace trace(&traceApp_9);
    if (trace.isEnabled(64))
        trace.debug(s_Set_RG_CurrentRoute_to);
    trace.info(s_Route_r);
    {
        CNavRouteLines lines;
        route.toStrings(lines);
        for (int i = 0; i < lines.count(); ++i)
            trace.info(s_routeLineFmt, lines.at(i).c_str());
    }
    m_stub.set_RG_CurrentRoute(route);
}

void CGNavAppCtrlValues::set_OnOff_PendingRoute(const CNavRoute &route)
{
    CHBTrace trace(&traceApp_7);
    if (trace.isEnabled(64))
        trace.debug(s_Set_OnOff_PendingRoute_to);
    trace.info(s_Route_r);
    {
        CNavRouteLines lines;
        route.toStrings(lines);
        for (int i = 0; i < lines.count(); ++i)
            trace.info(s_routeLineFmt, lines.at(i).c_str());
    }
    m_stub.set_OnOff_PendingRoute(route);
}
