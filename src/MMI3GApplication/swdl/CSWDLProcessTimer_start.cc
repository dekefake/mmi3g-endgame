/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CHBTimer.h"

extern const char textTimerName[] __asm__("s_095c0120");
extern const CHBTraceInfo traceStartDeviceAborted __asm__("d_09ce4acc");
extern const char textStartDeviceAborted[] __asm__("s_095c03d4");
extern const CHBTraceInfo traceStartDelayContinueAfterCDError __asm__("d_09ce4ad8");
extern const char textStartDelayContinueAfterCDError[] __asm__("s_095c03fc");
extern const CHBTraceInfo traceStartProcessingReadBlock __asm__("d_09ce4af0");
extern const char textStartProcessingReadBlock[] __asm__("s_095c0430");
extern const CHBTraceInfo traceStartProcessingOpenFile __asm__("d_09ce4a18");
extern const char textStartProcessingOpenFile[] __asm__("s_095c045c");
extern const CHBTraceInfo traceStartKeepAlive __asm__("d_09ce4afc");
extern const char textStartKeepAlive[] __asm__("s_095c0488");
extern const CHBTraceInfo traceStartDelaySendDownloadAvailable __asm__("d_09ce4b2c");
extern const char textStartDelaySendDownloadAvailable[] __asm__("s_095c04d4");
extern const CHBTraceInfo traceStartWaitForReboot __asm__("d_09ce4b38");
extern const char textStartWaitForReboot[] __asm__("s_095c0508");
extern const CHBTraceInfo traceStartWaitDownloadDevice __asm__("d_09ce4b44");
extern const char textStartWaitDownloadDevice[] __asm__("s_095c0530");

class CSWDLProcessTimer {
public:
    void startTimerDeviceAborted(unsigned device) __asm__("FUN_086a27cc");
    void startTimerDelayContinueAfterCDError(unsigned device) __asm__("FUN_086a2844");
    void startTimerProcessingReadBlock(unsigned device) __asm__("FUN_086a28bc");
    void startTimerProcessingOpenFile(unsigned device) __asm__("FUN_086a2930");
    void startTimerKeepAlive(unsigned device) __asm__("FUN_086a29a4");
    void startTimerDelaySendDownloadAvailable(unsigned device) __asm__("FUN_086a2aa0");
    void startTimerWaitForReboot(unsigned device) __asm__("FUN_086a2b1c");
    void startTimerWaitDownloadDevice(unsigned device) __asm__("FUN_086a2b98");

private:
    void startTimer(int *timerId, unsigned device, CHBTimer *timer, int milliseconds, int repeat) __asm__("FUN_086a2720");

    int m_0[6];
    CHBTimer m_timerWaitDownloadDevice;
    int m_pad1[3];
    int m_52[7];
    CHBTimer m_timerProcessingOpenFile;
    int m_pad3[3];
    CHBTimer m_timerProcessingReadBlock;
    int m_pad4[3];
    int m_136[2];
    CHBTimer m_timerWaitForReboot;
    int m_pad6[3];
    CHBTimer m_timerDelaySendDownloadAvailable;
    int m_pad7[3];
    int m_200[1];
    CHBTimer m_timerKeepAlive;
    int m_pad9[3];
    CHBTimer m_timerDeviceAborted;
    int m_pad10[3];
    int m_260[1];
    CHBTimer m_timerDelayContinueAfterCDError;
    int m_pad[3];
    int m_292[7];
    int m_idWaitDownloadDevice;
    int m_324[1];
    int m_idDelaySendDownloadAvailable;
    int m_idKeepAlive;
    int m_336[1];
    int m_idProcessingOpenFile;
    int m_idProcessingReadBlock;
    int m_idDeviceAborted;
    int m_idDelayContinueAfterCDError;
    int m_idWaitForReboot;
};

void CSWDLProcessTimer::startTimerDeviceAborted(unsigned device)
{
    CHBTrace trace(&traceStartDeviceAborted);
    trace.info(textStartDeviceAborted, textTimerName, device);
    startTimer(&m_idDeviceAborted, device, &m_timerDeviceAborted, 10000, -1);
}

void CSWDLProcessTimer::startTimerDelayContinueAfterCDError(unsigned device)
{
    CHBTrace trace(&traceStartDelayContinueAfterCDError);
    trace.info(textStartDelayContinueAfterCDError, textTimerName, device);
    startTimer(&m_idDelayContinueAfterCDError, device, &m_timerDelayContinueAfterCDError, 1000, -1);
}

void CSWDLProcessTimer::startTimerProcessingReadBlock(unsigned device)
{
    CHBTrace trace(&traceStartProcessingReadBlock);
    trace.info(textStartProcessingReadBlock, textTimerName, device);
    startTimer(&m_idProcessingReadBlock, device, &m_timerProcessingReadBlock, 80, -1);
}

void CSWDLProcessTimer::startTimerProcessingOpenFile(unsigned device)
{
    CHBTrace trace(&traceStartProcessingOpenFile);
    trace.info(textStartProcessingOpenFile, textTimerName, device);
    startTimer(&m_idProcessingOpenFile, device, &m_timerProcessingOpenFile, 80, -1);
}

void CSWDLProcessTimer::startTimerKeepAlive(unsigned device)
{
    CHBTrace trace(&traceStartKeepAlive);
    trace.info(textStartKeepAlive, textTimerName, device);
    startTimer(&m_idKeepAlive, device, &m_timerKeepAlive, 15000, -1);
}

void CSWDLProcessTimer::startTimerDelaySendDownloadAvailable(unsigned device)
{
    CHBTrace trace(&traceStartDelaySendDownloadAvailable);
    trace.info(textStartDelaySendDownloadAvailable, textTimerName, device);
    startTimer(&m_idDelaySendDownloadAvailable, device, &m_timerDelaySendDownloadAvailable, 5000, -1);
}

void CSWDLProcessTimer::startTimerWaitForReboot(unsigned device)
{
    CHBTrace trace(&traceStartWaitForReboot);
    trace.info(textStartWaitForReboot, textTimerName, device);
    startTimer(&m_idWaitForReboot, device, &m_timerWaitForReboot, 15000, -1);
}

void CSWDLProcessTimer::startTimerWaitDownloadDevice(unsigned device)
{
    CHBTrace trace(&traceStartWaitDownloadDevice);
    trace.info(textStartWaitDownloadDevice, textTimerName, device);
    startTimer(&m_idWaitDownloadDevice, device, &m_timerWaitDownloadDevice, 10000, -1);
}
