/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CPExternalMediaPlayerListener;

class CPExternalMediaPlayer {
public:
    static void requestInsert() __asm__("FUN_085d2350");
    static void requestLoad() __asm__("FUN_085d238c");
    static void requestCloseDoor() __asm__("FUN_085d250c");
    void handlePOSIXGetNumberOfSlots() __asm__("FUN_085d3204");
    void handlePOSIXGetRandomMode() __asm__("FUN_085d3258");
    void handlePOSIXGetScanMode() __asm__("FUN_085d32b0");
    void handlePOSIXGetRepeatMode() __asm__("FUN_085d3308");

    int m_pad[2];
    CPExternalMediaPlayerListener *m_externalMediaPlayerListener;
    int m_pad2[11];
    int m_value;
    int m_pad3[10];
    int m_value2;
    int m_value3;
    int m_value4;
};

class CPExternalMediaPlayerListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(const int *, int);
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10(void *, int);
    virtual void v11(void *, int);
    virtual void v12(void *, int);
};

extern const CHBTraceInfo traceHandlePOSIXGetRepeatMode __asm__("d_09ce1b34");
extern const CHBTraceInfo traceHandlePOSIXGetScanMode __asm__("d_09ce1b40");
extern const CHBTraceInfo traceHandlePOSIXGetRandomMode __asm__("d_09ce1b4c");
extern const CHBTraceInfo traceHandlePOSIXGetNumberOfSlots __asm__("d_09ce1b94");
extern const CHBTraceInfo traceHandleRequestCloseDoor __asm__("d_09ce1c84");
extern const CHBTraceInfo traceHandleRequestLoad __asm__("d_09ce1ca8");
extern const CHBTraceInfo traceHandleRequestInsert __asm__("d_09ce1cb4");
extern const char sHandleOfRequestInsertNotSupportedByThisDriveRequ[] __asm__("s_0958c2bc");
extern const char sHandleOfRequestLoadNotSupportedByThisDriveReques[] __asm__("s_0958c304");
extern const char sHandleOfRequestCloseDoorNotSupportedByThisDriveR[] __asm__("s_0958c3f4");
extern const char sHandleOfRequestPOSIXGetNumberOfSlots[] __asm__("s_0958cc0c");
extern const char sHandleOfRequestPOSIXGetRandomModeReturn[] __asm__("s_0958cc3c");
extern const char sHandleOfRequestPOSIXGetScanModeReturn[] __asm__("s_0958cc6c");
extern const char sHandleOfRequestPOSIXGetRepeatModeReturn[] __asm__("s_0958cc9c");

void CPExternalMediaPlayer::requestInsert()
{
    CHBTrace trace(&traceHandleRequestInsert);
    trace.info(sHandleOfRequestInsertNotSupportedByThisDriveRequ);
}

void CPExternalMediaPlayer::requestLoad()
{
    CHBTrace trace(&traceHandleRequestLoad);
    trace.info(sHandleOfRequestLoadNotSupportedByThisDriveReques);
}

void CPExternalMediaPlayer::requestCloseDoor()
{
    CHBTrace trace(&traceHandleRequestCloseDoor);
    trace.info(sHandleOfRequestCloseDoorNotSupportedByThisDriveR);
}

void CPExternalMediaPlayer::handlePOSIXGetNumberOfSlots()
{
    CHBTrace trace(&traceHandlePOSIXGetNumberOfSlots);
    int pOSIXGetNumberOfSlots = m_value;
    int result = pOSIXGetNumberOfSlots;
    trace.info(sHandleOfRequestPOSIXGetNumberOfSlots, pOSIXGetNumberOfSlots);
    CPExternalMediaPlayerListener *externalMediaPlayerListener = m_externalMediaPlayerListener;
    externalMediaPlayerListener->v4(&result, 0);
}

void CPExternalMediaPlayer::handlePOSIXGetRandomMode()
{
    CHBTrace trace(&traceHandlePOSIXGetRandomMode);
    trace.info(sHandleOfRequestPOSIXGetRandomModeReturn, m_value3);
    CPExternalMediaPlayerListener *externalMediaPlayerListener = m_externalMediaPlayerListener;
    externalMediaPlayerListener->v10(&m_value3, 0);
}

void CPExternalMediaPlayer::handlePOSIXGetScanMode()
{
    CHBTrace trace(&traceHandlePOSIXGetScanMode);
    trace.info(sHandleOfRequestPOSIXGetScanModeReturn, m_value4);
    CPExternalMediaPlayerListener *externalMediaPlayerListener = m_externalMediaPlayerListener;
    externalMediaPlayerListener->v11(&m_value4, 0);
}

void CPExternalMediaPlayer::handlePOSIXGetRepeatMode()
{
    CHBTrace trace(&traceHandlePOSIXGetRepeatMode);
    trace.info(sHandleOfRequestPOSIXGetRepeatModeReturn, m_value2);
    CPExternalMediaPlayerListener *externalMediaPlayerListener = m_externalMediaPlayerListener;
    externalMediaPlayerListener->v12(&m_value2, 0);
}
