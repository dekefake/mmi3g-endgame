/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CACtrlSoftwareDownloadData;
class CACtrlSoftwareDownloadListener;

class CASWDLManagerStates {
public:
    int getGeneralState() __asm__("FUN_086cc810");
};

class CACtrlSoftwareDownload {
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
    virtual void v25(int, int);
    void startApplicationForNextDevice() __asm__("FUN_0866cf70");
    void errorIsShown() __asm__("FUN_0866953c");
    void setDownloadActiveState(int value) __asm__("FUN_08669714");
    void processWaitForDelayContinueAfterCDError(int value) __asm__("FUN_08669894");
    void processWaitDuringStartupAfterUnlock() __asm__("FUN_086698ec");
    void processWaitForEachDeviceAfterStartAppTimeout() __asm__("FUN_0866d7e4");

    int m_pad[4];
    CASWDLManagerStates m_swdlManagerStates;
    int m_pad2[7];
    int m_value;
    int m_pad3[21];
    CACtrlSoftwareDownloadData *m_ctrlSoftwareDownloadData;
    int m_pad4[4];
    int m_value2;
    int m_pad5[80];
    CACtrlSoftwareDownloadListener *m_ctrlSoftwareDownloadListener;
};

class CASWDLDownloadControl {
public:
    void cancel(int) __asm__("FUN_08689f8c");
};

class CACtrlSoftwareDownloadData {
public:
    int m_pad[42];
    CASWDLDownloadControl m_swdlDownloadControl;
};

class CACtrlSoftwareDownloadListener {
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
    virtual void v19(int);
    virtual void v20(int, int);
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24(int);
};

extern const CHBTraceInfo traceProcessWaitDuringStartupAfterUnlock __asm__("d_09ce387c");
extern const CHBTraceInfo traceProcessWaitForDelayContinueAfterCDError __asm__("d_09ce3888");
extern const CHBTraceInfo traceSetDownloadActiveState __asm__("d_09ce38c4");
extern const CHBTraceInfo traceErrorIsShown __asm__("d_09ce3924");
extern const CHBTraceInfo traceProcessWaitForEachDeviceAfterStartAppTimeout __asm__("d_09ce3954");
extern const char sCtrlSWDL[] __asm__("s_095b3c34");
extern const char sTimeoutForTWAITDURINGSTARTUPAFTERUNLOCK[] __asm__("s_095b3dc4");
extern const char sUnhandledTimeoutTWAITDURINGSTARTUPAFTERUNLOCK[] __asm__("s_095b3df8");
extern const char sTimeoutForTWAITFOREACHDEVICEAFTERSTARTAPP[] __asm__("s_095b4848");
extern const char sUnhandledTimeoutTWAITFOREACHDEVICEAFTERSTARTAPP[] __asm__("s_095b4880");

void CACtrlSoftwareDownload::errorIsShown()
{
    CHBTrace trace(&traceErrorIsShown);
    m_value2 = 1;
}

void CACtrlSoftwareDownload::setDownloadActiveState(int value)
{
    CHBTrace trace(&traceSetDownloadActiveState);
    m_ctrlSoftwareDownloadData->m_swdlDownloadControl.cancel(value);
}

void CACtrlSoftwareDownload::processWaitForDelayContinueAfterCDError(int value)
{
    CHBTrace trace(&traceProcessWaitForDelayContinueAfterCDError);
    CACtrlSoftwareDownloadListener *ctrlSoftwareDownloadListener = m_ctrlSoftwareDownloadListener;
    ctrlSoftwareDownloadListener->v20(value, 1);
    v25(1, value);
}

void CACtrlSoftwareDownload::processWaitDuringStartupAfterUnlock()
{
    CHBTrace trace(&traceProcessWaitDuringStartupAfterUnlock);
    trace.info(sTimeoutForTWAITDURINGSTARTUPAFTERUNLOCK, sCtrlSWDL);
    CACtrlSoftwareDownloadListener *ctrlSoftwareDownloadListener = m_ctrlSoftwareDownloadListener;
    ctrlSoftwareDownloadListener->v19(1);
    if (m_swdlManagerStates.getGeneralState() == 7)
        v9();
    else
        trace.info(sUnhandledTimeoutTWAITDURINGSTARTUPAFTERUNLOCK, sCtrlSWDL);
}

void CACtrlSoftwareDownload::processWaitForEachDeviceAfterStartAppTimeout()
{
    CHBTrace trace(&traceProcessWaitForEachDeviceAfterStartAppTimeout);
    trace.info(sTimeoutForTWAITFOREACHDEVICEAFTERSTARTAPP, sCtrlSWDL);
    CACtrlSoftwareDownloadListener *ctrlSoftwareDownloadListener = m_ctrlSoftwareDownloadListener;
    ctrlSoftwareDownloadListener->v19(0);
    CACtrlSoftwareDownloadListener *ctrlSoftwareDownloadListener2 = m_ctrlSoftwareDownloadListener;
    ctrlSoftwareDownloadListener2->v24(1);
    m_value = 0;
    if (m_swdlManagerStates.getGeneralState() == 7)
        startApplicationForNextDevice();
    else
        trace.info(sUnhandledTimeoutTWAITFOREACHDEVICEAFTERSTARTAPP, sCtrlSWDL);
}
