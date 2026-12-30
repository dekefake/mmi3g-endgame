/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBString.h"
#include "CHBTrace.h"

class CHBNavStream {
public:
    int size() const { return m_size; }

private:
    int m_0[4];
    int m_size;
};

class CGNavDevValueStub {
public:
    void set_LI_GetValueListHandle(int value) __asm__("FUN_08105604");
    void set_RG_RouteGuidanceState(const int &value) __asm__("FUN_08105014");
    void set_RG_RouteHandle(int value) __asm__("FUN_08104fd8");
    void set_RG_CurrentStreet(const CHBString &value) __asm__("FUN_081054cc");
    void set_RG_TurnToStreet(const CHBString &value) __asm__("FUN_08104ea0");
    void set_RG_ManeuverDescriptionList(const CHBNavStream &stream) __asm__("FUN_08105214");
    void set_RG_NextManeuverDescriptor(const CHBNavStream &stream) __asm__("FUN_081050f4");
    void set_RG_ManeuverAnnouncement(const CHBNavStream &stream) __asm__("FUN_08105274");
    void set_ETC_NavState(const int &value) __asm__("FUN_08105800");
    void set_ETC_MetricSystem(const int &value) __asm__("FUN_08105840");
    void set_ETC_TestCommand(const int &value) __asm__("FUN_081057dc");
    void set_DISK_Error(const int &value) __asm__("FUN_08105904");
    void set_DISK_InsertStatus(const int &value) __asm__("FUN_081058a0");
    void set_LANG_CurrentLanguage(const int &value) __asm__("FUN_081056dc");
    void set_LANG_CurrentSpeakerId(unsigned char value) __asm__("FUN_081056a0");
    void response_ETC_SetACLineCommandResult(const CHBString &value) __asm__("FUN_081002d4");
    void response_ETC_TriggerCommandResult(const unsigned short &value) __asm__("FUN_0810023c");
    void responseRG_RestartRouteGuidanceAfterRebootResult(const int &rc, const int &useRoute) __asm__("FUN_080ff90c");
    void set_WP_TrailOperatingMode(const int &value) __asm__("FUN_0810465c");
};

class CGNavDevCtrlValues {
public:
    void set_LI_GetValueListHandle(const int &value) __asm__("FUN_08d7c060");
    void set_RG_RouteGuidanceState(const int &value) __asm__("FUN_08d7c168");
    void set_RG_RouteHandle(const int &value) __asm__("FUN_08d7c244");
    void set_RG_CurrentStreet(const CHBString &value) __asm__("FUN_08d7c2b8");
    void set_RG_TurnToStreet(const CHBString &value) __asm__("FUN_08d7c330");
    void set_RG_ManeuverDescriptionList(const CHBNavStream &stream) __asm__("FUN_08d7c564");
    void set_RG_NextManeuverDescriptor(const CHBNavStream &stream) __asm__("FUN_08d7c5d8");
    void set_RG_ManeuverAnnouncement(const CHBNavStream &stream) __asm__("FUN_08d7c998");
    void set_ETC_NavState(const int &value) __asm__("FUN_08d7cdcc");
    void set_ETC_MetricSystem(const int &value) __asm__("FUN_08d7ce40");
    void set_ETC_TestCommand(const int &value) __asm__("FUN_08d7cec0");
    void set_DISK_Error(const int &value) __asm__("FUN_08d7d0d0");
    void set_DISK_InsertStatus(const int &value) __asm__("FUN_08d7d1e0");
    void set_LANG_CurrentLanguage(const int &value) __asm__("FUN_08d7d56c");
    void set_LANG_CurrentSpeakerId(const unsigned char &value) __asm__("FUN_08d7d6b0");
    void response_ETC_SetACLineCommandResult(const CHBString &value) __asm__("FUN_08d7e504");
    void response_ETC_TriggerCommandResult(const unsigned short &value) __asm__("FUN_08d7e57c");
    void responseRG_RestartRouteGuidanceAfterRebootResult(const int &rc, int useRoute) __asm__("FUN_08d7ec4c");
    void set_WP_TrailOperatingMode(const int &value) __asm__("FUN_08d7f290");

private:
    int m_0[5];
    CGNavDevValueStub m_stub;
};

const char *metricSystemName(int value) __asm__("FUN_08d89dc0");
const char *trailOperatingModeName(int value) __asm__("FUN_08339a18");

extern const CHBTraceInfo traceDev_1 __asm__("d_09d0f5fc");
extern const CHBTraceInfo traceDev_2 __asm__("d_09d0f5f0");
extern const CHBTraceInfo traceDev_3 __asm__("d_09d0f620");
extern const CHBTraceInfo traceDev_4 __asm__("d_09d0f62c");
extern const CHBTraceInfo traceDev_5 __asm__("d_09d0f608");
extern const CHBTraceInfo traceDev_6 __asm__("d_09d0f5a8");
extern const char s_Set_LI_GetValueListHandle_to_i[] __asm__("s_09842174");
extern const char s_Set_RG_RouteGuidanceState_to_d[] __asm__("s_098421b4");
extern const char s_Set_RG_RouteHandle_to_i[] __asm__("s_098421f8");
extern const char s_Set_RG_CurrentStreet_to_s[] __asm__("s_09842214");
extern const char s_set_RG_TurnToStreet_to_s[] __asm__("s_09842234");
extern const char s_Set_RG_ManeuverDescriptionList_StreamSize_i[] __asm__("s_098422c8");
extern const char s_Set_RG_NextManeuverDescriptor_StreamSize_i[] __asm__("s_098422f8");
extern const char s_Set_RG_ManeuverAnnouncement_StreamSize_i[] __asm__("s_09842434");
extern const char s_Set_ETC_NavState_to_d[] __asm__("s_0984254c");
extern const char s_Set_ETC_MetricSystem_to_s_d[] __asm__("s_09842564");
extern const char s_Set_ETC_TestCommand_to_d[] __asm__("s_09842584");
extern const char s_Set_DISK_Error_to_d[] __asm__("s_098425f8");
extern const char s_Set_DISK_InsertStatus_to_d[] __asm__("s_09842680");
extern const char s_Set_LANG_CurrentLanguage_to_i[] __asm__("s_09842750");
extern const char s_Set_LANG_CurrentSpeakerId_to_i[] __asm__("s_098427a8");
extern const char s_Response_ETC_SetACLineCommandResult_s[] __asm__("s_09842cb0");
extern const char s_Response_ETC_TriggerCommandResult_d[] __asm__("s_09842cdc");
extern const char s_ResponseRG_RestartRouteGuidanceAfterRebootResult[] __asm__("s_09842fa4");
extern const char s_set_WP_TrailOperatingMode_to_s[] __asm__("s_098431f8");

void CGNavDevCtrlValues::set_LI_GetValueListHandle(const int &value)
{
    CHBTrace trace(&traceDev_1);
    if (trace.isEnabled(64))
        trace.debug(s_Set_LI_GetValueListHandle_to_i, value);
    m_stub.set_LI_GetValueListHandle(value);
}

void CGNavDevCtrlValues::set_RG_RouteGuidanceState(const int &value)
{
    CHBTrace trace(&traceDev_2);
    if (trace.isEnabled(64))
        trace.debug(s_Set_RG_RouteGuidanceState_to_d, value);
    m_stub.set_RG_RouteGuidanceState(value);
}

void CGNavDevCtrlValues::set_RG_RouteHandle(const int &value)
{
    CHBTrace trace(&traceDev_2);
    if (trace.isEnabled(64))
        trace.debug(s_Set_RG_RouteHandle_to_i, value);
    m_stub.set_RG_RouteHandle(value);
}

void CGNavDevCtrlValues::set_RG_CurrentStreet(const CHBString &value)
{
    CHBTrace trace(&traceDev_2);
    if (trace.isEnabled(64))
        trace.debug(s_Set_RG_CurrentStreet_to_s, value.c_str());
    m_stub.set_RG_CurrentStreet(value);
}

void CGNavDevCtrlValues::set_RG_TurnToStreet(const CHBString &value)
{
    CHBTrace trace(&traceDev_2);
    if (trace.isEnabled(64))
        trace.debug(s_set_RG_TurnToStreet_to_s, value.c_str());
    m_stub.set_RG_TurnToStreet(value);
}

void CGNavDevCtrlValues::set_RG_ManeuverDescriptionList(const CHBNavStream &stream)
{
    CHBTrace trace(&traceDev_2);
    if (trace.isEnabled(64))
        trace.debug(s_Set_RG_ManeuverDescriptionList_StreamSize_i, stream.size());
    m_stub.set_RG_ManeuverDescriptionList(stream);
}

void CGNavDevCtrlValues::set_RG_NextManeuverDescriptor(const CHBNavStream &stream)
{
    CHBTrace trace(&traceDev_2);
    if (trace.isEnabled(64))
        trace.debug(s_Set_RG_NextManeuverDescriptor_StreamSize_i, stream.size());
    m_stub.set_RG_NextManeuverDescriptor(stream);
}

void CGNavDevCtrlValues::set_RG_ManeuverAnnouncement(const CHBNavStream &stream)
{
    CHBTrace trace(&traceDev_2);
    if (trace.isEnabled(64))
        trace.debug(s_Set_RG_ManeuverAnnouncement_StreamSize_i, stream.size());
    m_stub.set_RG_ManeuverAnnouncement(stream);
}

void CGNavDevCtrlValues::set_ETC_NavState(const int &value)
{
    CHBTrace trace(&traceDev_3);
    if (trace.isEnabled(64))
        trace.debug(s_Set_ETC_NavState_to_d, value);
    m_stub.set_ETC_NavState(value);
}

void CGNavDevCtrlValues::set_ETC_MetricSystem(const int &value)
{
    CHBTrace trace(&traceDev_3);
    if (trace.isEnabled(64))
        trace.debug(s_Set_ETC_MetricSystem_to_s_d, metricSystemName(value), value);
    m_stub.set_ETC_MetricSystem(value);
}

void CGNavDevCtrlValues::set_ETC_TestCommand(const int &value)
{
    CHBTrace trace(&traceDev_3);
    if (trace.isEnabled(64))
        trace.debug(s_Set_ETC_TestCommand_to_d, value);
    m_stub.set_ETC_TestCommand(value);
}

void CGNavDevCtrlValues::set_DISK_Error(const int &value)
{
    CHBTrace trace(&traceDev_4);
    if (trace.isEnabled(64))
        trace.debug(s_Set_DISK_Error_to_d, value);
    m_stub.set_DISK_Error(value);
}

void CGNavDevCtrlValues::set_DISK_InsertStatus(const int &value)
{
    CHBTrace trace(&traceDev_4);
    if (trace.isEnabled(64))
        trace.debug(s_Set_DISK_InsertStatus_to_d, value);
    m_stub.set_DISK_InsertStatus(value);
}

void CGNavDevCtrlValues::set_LANG_CurrentLanguage(const int &value)
{
    CHBTrace trace(&traceDev_5);
    if (trace.isEnabled(64))
        trace.debug(s_Set_LANG_CurrentLanguage_to_i, value);
    m_stub.set_LANG_CurrentLanguage(value);
}

void CGNavDevCtrlValues::set_LANG_CurrentSpeakerId(const unsigned char &value)
{
    CHBTrace trace(&traceDev_5);
    if (trace.isEnabled(64))
        trace.debug(s_Set_LANG_CurrentSpeakerId_to_i, value);
    m_stub.set_LANG_CurrentSpeakerId(value);
}

void CGNavDevCtrlValues::response_ETC_SetACLineCommandResult(const CHBString &value)
{
    CHBTrace trace(&traceDev_3);
    if (trace.isEnabled(64))
        trace.debug(s_Response_ETC_SetACLineCommandResult_s, value.c_str());
    m_stub.response_ETC_SetACLineCommandResult(value);
}

void CGNavDevCtrlValues::response_ETC_TriggerCommandResult(const unsigned short &value)
{
    CHBTrace trace(&traceDev_3);
    if (trace.isEnabled(64))
        trace.debug(s_Response_ETC_TriggerCommandResult_d, value);
    m_stub.response_ETC_TriggerCommandResult(value);
}

void CGNavDevCtrlValues::responseRG_RestartRouteGuidanceAfterRebootResult(const int &rc, int useRoute)
{
    CHBTrace trace(&traceDev_2);
    if (trace.isEnabled(64))
        trace.debug(s_ResponseRG_RestartRouteGuidanceAfterRebootResult, rc, useRoute);
    m_stub.responseRG_RestartRouteGuidanceAfterRebootResult(rc, useRoute);
}

void CGNavDevCtrlValues::set_WP_TrailOperatingMode(const int &value)
{
    CHBTrace trace(&traceDev_6);
    if (trace.isEnabled(64))
        trace.debug(s_set_WP_TrailOperatingMode_to_s, trailOperatingModeName(value));
    m_stub.set_WP_TrailOperatingMode(value);
}
