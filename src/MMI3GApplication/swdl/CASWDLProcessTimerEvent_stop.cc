/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CASWDLProcessTimerEvent.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

enum { REPEAT_FOREVER = -1, SEND_MODE_INTERVAL = 100, APPLICATION_WAIT = 5000, APPLICATION_WAIT_LONG = 10000 };

extern const char timerSourceFile[] __asm__("s_095c0328");
extern const char textTimerName[] __asm__("s_095c0120");
extern const CHBTraceInfo startAppTrace __asm__("d_09ce4b14");
extern const CHBTraceInfo startSendDlModeTrace __asm__("d_09ce4b08");
extern const CHBTraceInfo startFlashDeviceTrace __asm__("d_09ce4b20");
extern const CHBTraceInfo stopDownloadDeviceTrace __asm__("d_09ce4a54");
extern const CHBTraceInfo stopFlashDeviceTrace __asm__("d_09ce4a3c");
extern const CHBTraceInfo stopDownloadAvailableTrace __asm__("d_09ce4a30");
extern const CHBTraceInfo stopRebootTrace __asm__("d_09ce4a6c");
extern const CHBTraceInfo stopKeepAliveTrace __asm__("d_09ce4a84");
extern const CHBTraceInfo stopOpenProcessingTrace __asm__("d_09ce4a9c");
extern const CHBTraceInfo stopProgressTrace __asm__("d_09ce4aa8");
extern const CHBTraceInfo stopRetryTrace __asm__("d_09ce4a24");
extern const CHBTraceInfo stopSendDlModeTrace __asm__("d_09ce4a60");
extern const CHBTraceInfo stopStartAppTrace __asm__("d_09ce4a78");
extern const char startAppText[] __asm__("s_095c0150");
extern const char startSendDlModeText[] __asm__("s_095c0180");
extern const char startFlashDeviceText[] __asm__("s_095c04ac");
extern const char stopDownloadDeviceText[] __asm__("s_095c064c");
extern const char stopFlashDeviceText[] __asm__("s_095c0630");
extern const char stopDownloadAvailableText[] __asm__("s_095c0608");
extern const char stopRebootText[] __asm__("s_095c0678");
extern const char stopKeepAliveText[] __asm__("s_095c0694");
extern const char stopOpenProcessingText[] __asm__("s_095c06c8");
extern const char stopSendDlModeText[] __asm__("s_095c0700");
extern const char stopStartAppText[] __asm__("s_095c0730");

void CASWDLProcessTimerEvent::startTimerWaitForEachDeviceAfterStartApp(int isLong)
{
    CHBTrace trace(&startAppTrace);
    trace.info(startAppText, textTimerName);
    createTimer(m_startAppTimer, m_startAppName);
    m_startAppTimer->start(isLong ? APPLICATION_WAIT_LONG : APPLICATION_WAIT, REPEAT_FOREVER);
}

void CASWDLProcessTimerEvent::startTimerWaitForEachDeviceAfterSendDlMode()
{
    CHBTrace trace(&startSendDlModeTrace);
    trace.info(startSendDlModeText, textTimerName);
    createTimer(m_sendDlModeTimer, m_sendDlModeName);
    m_sendDlModeTimer->start(SEND_MODE_INTERVAL, REPEAT_FOREVER);
}

int CASWDLProcessTimerEvent::isProcessingPending(int device)
{
    int index = m_openProcessingTimers.find(device);
    if (index != -1) {
        CSWTimer *timer = m_openProcessingTimers.at(index);
        if (!timer)
            hbAssertFailed(680, timerSourceFile);
        if (timer->isActive())
            return 1;
    }
    index = m_checkTimers.find(device);
    if (index != -1) {
        CSWTimer *timer = m_checkTimers.at(index);
        if (!timer)
            hbAssertFailed(691, timerSourceFile);
        return timer->isActive();
    }
    return 0;
}

int CASWDLProcessTimerEvent::isRetryPending(int device)
{
    int index = m_retryTimers.find(device);
    if (index == -1)
        return 0;
    CSWTimer *timer = m_retryTimers.at(index);
    if (!timer)
        hbAssertFailed(667, timerSourceFile);
    return timer->isActive();
}

void CASWDLProcessTimerEvent::startTimerFlashDevice(int seconds, unsigned device)
{
    CHBTrace trace(&startFlashDeviceTrace);
    trace.info(startFlashDeviceText, textTimerName, seconds, device);
    startTimer(m_flashDeviceName, device, m_flashDeviceTimers, seconds * 1000, REPEAT_FOREVER);
}

void CASWDLProcessTimerEvent::stopTimerWaitDownloadDevice(int device, int expected)
{
    CHBTrace trace(&stopDownloadDeviceTrace);
    trace.info(stopDownloadDeviceText, textTimerName, device);
    stopTimers(m_deviceName, device, m_deviceTimers, expected);
}

void CASWDLProcessTimerEvent::stopFlashDeviceTimer(int device)
{
    CHBTrace trace(&stopFlashDeviceTrace);
    trace.info(stopFlashDeviceText, textTimerName);
    stopTimers(m_flashDeviceName, device, m_flashDeviceTimers, 1);
}

void CASWDLProcessTimerEvent::stopTimerDelaySendDownloadAvailable(int device)
{
    CHBTrace trace(&stopDownloadAvailableTrace);
    trace.info(stopDownloadAvailableText, textTimerName);
    stopTimers(m_downloadAvailableName, device, m_downloadAvailableTimers, 1);
}

void CASWDLProcessTimerEvent::stopTimerWaitForReboot(int device)
{
    CHBTrace trace(&stopRebootTrace);
    trace.info(stopRebootText, textTimerName);
    stopTimers(m_rebootName, device, m_rebootTimers, 1);
}

void CASWDLProcessTimerEvent::stopKeepAliveTimer(int device, int expected)
{
    CHBTrace trace(&stopKeepAliveTrace);
    trace.info(stopKeepAliveText, textTimerName);
    stopTimers(m_keepAliveName, device, m_keepAliveTimers, expected);
}

void CASWDLProcessTimerEvent::stopTimerOpenProcessing(int device)
{
    CHBTrace trace(&stopOpenProcessingTrace);
    trace.info(stopOpenProcessingText, textTimerName);
    stopTimers(m_openProcessingName, device, m_openProcessingTimers, 1);
}

void CASWDLProcessTimerEvent::stopProgressTimer(int device, int expected)
{
    CHBTrace trace(&stopProgressTrace);
    stopTimers(m_progressName, device, m_progressTimers, expected);
}

void CASWDLProcessTimerEvent::stopRetryTimer(int device)
{
    CHBTrace trace(&stopRetryTrace);
    stopTimers(m_retryName, device, m_retryTimers, 1);
}

void CASWDLProcessTimerEvent::stopTimerWaitForEachDeviceAfterSendDlMode(int expected)
{
    CHBTrace trace(&stopSendDlModeTrace);
    trace.info(stopSendDlModeText, textTimerName);
    stopTimer(m_sendDlModeTimer, m_sendDlModeName, expected);
}

void CASWDLProcessTimerEvent::stopTimerWaitForEachDeviceAfterStartApp(int expected)
{
    CHBTrace trace(&stopStartAppTrace);
    trace.info(stopStartAppText, textTimerName);
    stopTimer(m_startAppTimer, m_startAppName, expected);
}
