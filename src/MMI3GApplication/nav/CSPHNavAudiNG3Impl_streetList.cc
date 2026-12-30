/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface

#include "CHBTrace.h"

enum { LIST_STREETS = 1, LIST_DETAILED_STREETS = 3, LIST_POIS = 4 };

class CNavDevCtrl {
public:
    void requestRG_Stop() __asm__("FUN_08176c94");
    void setListOptions(const int &listType, int enable, int minSegments, int maxSegments, int minDistance,
                        int maxDistance, int shrinkList) __asm__("FUN_08175d48");
};

void reportGuidanceEnd(int distance, int time, char state, int reason, int flags) __asm__("FUN_09028d78");

extern const CHBTraceInfo traceState __asm__("d_09ce09a8");
extern const char sRequestRgStopGuidance[] __asm__("s_09564a8c");
extern const char sRequestEnableRgStreetList[] __asm__("s_095652bc");
extern const char sRequestEnableRgDetailedStreetList[] __asm__("s_095652f0");
extern const char sRequestEnableRgPoiInfo[] __asm__("s_0956532c");

class CSPHNavAudiNG3Impl {
public:
    void requestRgStopGuidance() __asm__("FUN_08570bbc");
    void requestEnableRgStreetList(const int &isEnabled) __asm__("FUN_08572150");
    void requestEnableRgDetailedStreetList(const int &isEnabled) __asm__("FUN_085721d4");
    void requestEnableRgPoiInfo(const int &isEnabled) __asm__("FUN_08572258");

private:
    int m_0[581];
    CNavDevCtrl *m_device;
    int m_2328[640];
    int m_distanceToDestination;
    int m_timeToDestination;
    int m_4896[337];
    int m_isPoiListEnabled;
    int m_isPoiListDisabled;
    int m_isStopRequested;
};

void CSPHNavAudiNG3Impl::requestRgStopGuidance()
{
    CHBTrace trace(&traceState);
    if (trace.isEnabled(64))
        trace.debug(sRequestRgStopGuidance);
    reportGuidanceEnd(m_distanceToDestination, m_timeToDestination, 0, 0, 0);
    m_isStopRequested = 1;
    m_device->requestRG_Stop();
}

void CSPHNavAudiNG3Impl::requestEnableRgStreetList(const int &isEnabled)
{
    CHBTrace trace(&traceState);
    if (trace.isEnabled(64))
        trace.debug(sRequestEnableRgStreetList, isEnabled);
    m_device->setListOptions(LIST_STREETS, isEnabled, 0, 0, 0, 0, 0);
}

void CSPHNavAudiNG3Impl::requestEnableRgDetailedStreetList(const int &isEnabled)
{
    CHBTrace trace(&traceState);
    if (trace.isEnabled(64))
        trace.debug(sRequestEnableRgDetailedStreetList, isEnabled);
    m_device->setListOptions(LIST_DETAILED_STREETS, isEnabled, 0, 0, 0, 0, 0);
}

void CSPHNavAudiNG3Impl::requestEnableRgPoiInfo(const int &isEnabled)
{
    CHBTrace trace(&traceState);
    if (trace.isEnabled(64))
        trace.debug(sRequestEnableRgPoiInfo, isEnabled);
    m_device->setListOptions(LIST_POIS, isEnabled, 4, 0, 0, 0, 1);
    m_isPoiListEnabled = isEnabled;
    if (!isEnabled)
        m_isPoiListDisabled = 0;
}
