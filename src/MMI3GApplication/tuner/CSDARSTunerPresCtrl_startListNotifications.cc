/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSDARSTunerPresCtrl.h"

extern const CHBTraceInfo traceCSDARSTunerPresCtrlProcessProcessingVersionInfo __asm__("d_09d050cc");
extern const char textProcessProcessingVersionInfoCurrentStatus[] __asm__("s_096e78d4");
extern const char textProcessProcessingVersionInfoNewStatus[] __asm__("s_096e7904");
extern const char textProcessProcessingVersionInfoTriggerProcessingTimer[] __asm__("s_096e7930");
extern const CHBTraceInfo traceCSDARSTunerPresCtrlProcessProcessingSelectOperatingMode __asm__("d_09d050d8");
extern const char textProcessProcessingSelectOperatingModeCurrentStatus[] __asm__("s_096e796c");
extern const char textProcessProcessingSelectOperatingModeNewStatus[] __asm__("s_096e79a4");
extern const char textProcessProcessingSelectOperatingModeTriggerProcessing[] __asm__("s_096e79d8");
extern const CHBTraceInfo traceCSDARSTunerPresCtrlProcessProcessingSelectStation __asm__("d_09d050e4");
extern const char textProcessProcessingSelectStationCurrentStatus[] __asm__("s_096e7a1c");
extern const char textProcessProcessingSelectStationNewStatus[] __asm__("s_096e7a4c");
extern const char textProcessProcessingSelectStationTriggerProcessingTimer[] __asm__("s_096e7a78");
extern const CHBTraceInfo traceCSDARSTunerPresCtrlEndOfCategoryListDetected __asm__("d_09d0500c");

void CSDARSTunerPresCtrl::startListNotifications()
{
    if (m_deviceConnected == 1) {
        m_tuner->categoryList()->refresh();
        m_tuner->stationList()->refresh();
    }
}

void CSDARSTunerPresCtrl::processProcessingVersionInfo()
{
    CHBTrace trace(&traceCSDARSTunerPresCtrlProcessProcessingVersionInfo);
    printRequestStatus(textProcessProcessingVersionInfoCurrentStatus, m_debugStatus);
    if (m_debugStatus == 1) {
        m_debugStatus = 3;
        printRequestStatus(textProcessProcessingVersionInfoNewStatus, 3);
    }
    if (m_debugStatus) {
        trace.info(textProcessProcessingVersionInfoTriggerProcessingTimer);
        m_debugTimer.start(1000, 1);
    }
}

void CSDARSTunerPresCtrl::processProcessingSelectOperatingMode()
{
    CHBTrace trace(&traceCSDARSTunerPresCtrlProcessProcessingSelectOperatingMode);
    printRequestStatus(textProcessProcessingSelectOperatingModeCurrentStatus, m_operatingModeStatus);
    if (m_operatingModeStatus == 1) {
        m_operatingModeStatus = 3;
        printRequestStatus(textProcessProcessingSelectOperatingModeNewStatus, 3);
    }
    if (m_operatingModeStatus) {
        trace.info(textProcessProcessingSelectOperatingModeTriggerProcessing);
        m_operatingModeTimer.start(1000, 1);
    }
}

void CSDARSTunerPresCtrl::processProcessingSelectStation()
{
    CHBTrace trace(&traceCSDARSTunerPresCtrlProcessProcessingSelectStation);
    printRequestStatus(textProcessProcessingSelectStationCurrentStatus, m_selectStationStatus);
    if (m_selectStationStatus == 1) {
        m_selectStationStatus = 3;
        printRequestStatus(textProcessProcessingSelectStationNewStatus, 3);
    }
    if (m_selectStationStatus) {
        trace.info(textProcessProcessingSelectStationTriggerProcessingTimer);
        m_selectStationTimer.start(1000, 1);
    }
}

void CSDARSTunerPresCtrl::endOfCategoryListDetected()
{
    CHBTrace trace(&traceCSDARSTunerPresCtrlEndOfCategoryListDetected);
    m_categoryListTimer.stop();
    m_categoryListReceived = 1;
    updateCategoryList();
}
