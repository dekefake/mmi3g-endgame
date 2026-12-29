/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class COnOffPresCtrl;
class CPersistenceBroker;

class CPOnOffFSM {
public:
    void trigger() __asm__("FUN_088ec340");
};

class CHBTimer {
public:
    void stop() __asm__("FUN_08094a38");
};

class COnOffFSMHandler {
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
    void doInteraction() __asm__("FUN_088e110c");
    void setPersistencyStatus(const int &status) __asm__("FUN_088e1200");
    void initSpecialMode() __asm__("FUN_088e1290");
    void startFinalShutdown() __asm__("FUN_088e19f0");
    void finishFinalShutdown() __asm__("FUN_088e1a48");
    void stopTimer() __asm__("FUN_088e1b6c");
    void PrepareInteractionEvent(const int &nextMode) __asm__("FUN_088e1bf8");
    void PrepareCritVoltageEvent(const int &nextMode) __asm__("FUN_088e1e88");
    void enterDiagnoseMode(const int &value) __asm__("FUN_088e1f80");
    void enterTransportMode(const int &value) __asm__("FUN_088e1fc0");
    void doDownloadMode() __asm__("FUN_088e2000");
    void doShutdownLeave(const int &value) __asm__("FUN_088e2530");
    void doRestartMost() __asm__("FUN_088e25cc");
    void doPersistence() __asm__("FUN_088e2a9c");
    void displayTurnStateReady() __asm__("FUN_088e3198");
    static void setDisableReclaim(int, int disableReclaim) __asm__("FUN_088e3c5c");

    int m_pad[13];
    CPOnOffFSM m_onOffFSM;
    int m_pad2[56];
    int m_value;
    int m_value2;
    int m_value3;
    int m_pad3;
    int m_value4;
    int m_value5;
    int m_pad4[9];
    int m_value6;
    int m_pad5[3];
    int m_value7;
    int m_pad6;
    int m_value8;
    int m_pad7[2];
    COnOffPresCtrl *m_onOffPresCtrl;
    int m_value9;
    CPersistenceBroker *m_persistenceBroker;
    int m_pad8[10];
    CHBTimer m_timer;
    int m_pad9[3];
    CHBTimer m_timer2;
    int m_pad10[3];
    CHBTimer m_timer3;
    int m_pad11[3];
    CHBTimer m_timer4;
    int m_pad12[3];
    CHBTimer m_timer5;
    int m_pad13[27];
    int m_value10;
};

class CSPHPersistenceClientBaseBroker {
public:
    void requestReadInt(int, int, int) __asm__("FUN_087196d0");
};

class CPersistenceBroker : public CSPHPersistenceClientBaseBroker {
public:
    void readData(int, int, int) __asm__("FUN_08719718");
};

class CStringList {
public:
    CStringList &operator=(CStringList &) __asm__("FUN_0832d5f8");
};

class COnOffFSMHandlerData {
public:
    int m_value;
    CStringList m_stringList;
};

class COnOffFSMHandlerData2 {
public:
    int m_value;
    CStringList m_stringList;
};

extern const CHBTraceInfo traceMisc __asm__("d_09d01f30");
extern const CHBTraceInfo traceSetPersistencyStatus __asm__("d_09d01f54");
extern const CHBTraceInfo traceDisplayTurnStateReady __asm__("d_09d01f9c");
extern const CHBTraceInfo traceDoRestartMost __asm__("d_09d01ff0");
extern const CHBTraceInfo traceDoDownloadMode __asm__("d_09d02038");
extern const CHBTraceInfo traceEnterTransportMode __asm__("d_09d02044");
extern const CHBTraceInfo traceEnterDiagnoseMode __asm__("d_09d0205c");
extern const CHBTraceInfo traceDoShutdownLeave __asm__("d_09d02074");
extern const CHBTraceInfo tracePrepareCritVoltageEvent __asm__("d_09d02110");
extern const CHBTraceInfo traceDoPersistence __asm__("d_09d0214c");
extern const CHBTraceInfo tracePrepareInteractionEvent __asm__("d_09d0220c");
extern const CHBTraceInfo traceStopTimer __asm__("d_09d02248");
extern const CHBTraceInfo traceFinishFinalShutdown __asm__("d_09d02254");
extern const CHBTraceInfo traceStartFinalShutdown __asm__("d_09d02260");
extern const CHBTraceInfo traceInitSpecialMode __asm__("d_09d022d8");
extern const CHBTraceInfo traceDoInteraction __asm__("d_09d022f0");
extern const char sSettingCurrentPersistencyStatusTo[] __asm__("s_096ab28c");
extern const char sFinalShutdownStarted[] __asm__("s_096ab698");
extern const char sFinalShutdownFinishedByTimerExpiration[] __asm__("s_096ab6b8");
extern const char sStoppingAllTimers[] __asm__("s_096ab864");
extern const char sCOnOffFSMHandlerPrepareInteractionEventNextMode[] __asm__("s_096ab880");
extern const char sCOnOffFSMHandlerPrepareCritVoltageEventNextMode[] __asm__("s_096ab99c");
extern const char sCOnOffFSMHandlerSetDisableReclaimTo[] __asm__("s_096ac644");
extern const char sCOnOffFSMHandlerDisableReclaims[] __asm__("s_096ac670");
extern const char sTmpDisableReclaim[] __asm__("s_096ac698");
extern const char sCOnOffFSMHandlerEnableReclaims[] __asm__("s_096ac6ac");
extern const char sRmFTmpDisableReclaim[] __asm__("s_096ac6d4");

int runCommand(const char *) __asm__("FUN_085d08d4");
int touchFile(const char *) __asm__("FUN_085d0a90");
void handle(int) __asm__("FUN_0876b968");
void requestWorkerShutdown(int) __asm__("FUN_0876bb48");
void requestFinalSystemShutdown(COnOffPresCtrl *) __asm__("FUN_088d9ef4");
void traceTimerStop(int, int, int) __asm__("FUN_09027920");
COnOffFSMHandlerData &operatorValue(COnOffFSMHandlerData *onOffFSMHandlerData, COnOffFSMHandlerData2 *onOffFSMHandlerData2) __asm__("FUN_088e532c");

void COnOffFSMHandler::doInteraction()
{
    CHBTrace trace(&traceDoInteraction);
    m_value10 = 1;
    v10();
}

void COnOffFSMHandler::setPersistencyStatus(const int &status)
{
    CHBTrace trace(&traceSetPersistencyStatus);
    trace.info(sSettingCurrentPersistencyStatusTo, status);
    m_value8 = status;
}

void COnOffFSMHandler::initSpecialMode()
{
    CHBTrace trace(&traceInitSpecialMode);
    v30();
}

void COnOffFSMHandler::startFinalShutdown()
{
    CHBTrace trace(&traceStartFinalShutdown);
    trace.info(sFinalShutdownStarted);
    m_value7 = 1;
    requestFinalSystemShutdown(m_onOffPresCtrl);
}

void COnOffFSMHandler::finishFinalShutdown()
{
    CHBTrace trace(&traceFinishFinalShutdown);
    trace.error(sFinalShutdownFinishedByTimerExpiration);
    requestWorkerShutdown(m_value9);
}

void COnOffFSMHandler::stopTimer()
{
    CHBTrace trace(&traceStopTimer);
    m_timer.stop();
    m_timer2.stop();
    m_timer3.stop();
    m_timer4.stop();
    m_timer5.stop();
    trace.info(sStoppingAllTimers);
    traceTimerStop(0, 0, 0);
}

void COnOffFSMHandler::PrepareInteractionEvent(const int &nextMode)
{
    CHBTrace trace(&tracePrepareInteractionEvent);
    trace.info(sCOnOffFSMHandlerPrepareInteractionEventNextMode, nextMode);
    m_value = nextMode;
}

void COnOffFSMHandler::PrepareCritVoltageEvent(const int &nextMode)
{
    CHBTrace trace(&tracePrepareCritVoltageEvent);
    trace.info(sCOnOffFSMHandlerPrepareCritVoltageEventNextMode, nextMode);
    m_value2 = nextMode;
}

void COnOffFSMHandler::enterDiagnoseMode(const int &value)
{
    CHBTrace trace(&traceEnterDiagnoseMode);
    m_value4 = value;
}

void COnOffFSMHandler::enterTransportMode(const int &value)
{
    CHBTrace trace(&traceEnterTransportMode);
    m_value5 = value;
}

void COnOffFSMHandler::doDownloadMode()
{
    CHBTrace trace(&traceDoDownloadMode);
    v10();
    m_value6 = 1;
}

void COnOffFSMHandler::doShutdownLeave(const int &value)
{
    CHBTrace trace(&traceDoShutdownLeave);
    m_value3 = value;
}

void COnOffFSMHandler::doRestartMost()
{
    CHBTrace trace(&traceDoRestartMost);
    handle(m_value9);
}

void COnOffFSMHandler::doPersistence()
{
    CHBTrace trace(&traceDoPersistence);
    m_persistenceBroker->readData(3, 1310753, 0);
    m_persistenceBroker->requestReadInt(4, 8193, 0);
    m_persistenceBroker->requestReadInt(0, 132171, 0);
}

void COnOffFSMHandler::displayTurnStateReady()
{
    CHBTrace trace(&traceDisplayTurnStateReady);
    m_onOffFSM.trigger();
}

void COnOffFSMHandler::setDisableReclaim(int, int disableReclaim)
{
    CHBTrace trace(&traceMisc);
    trace.info(sCOnOffFSMHandlerSetDisableReclaimTo, disableReclaim);
    if (disableReclaim) {
        trace.info(sCOnOffFSMHandlerDisableReclaims);
        touchFile(sTmpDisableReclaim);
    } else {
        trace.info(sCOnOffFSMHandlerEnableReclaims);
        runCommand(sRmFTmpDisableReclaim);
    }
}

COnOffFSMHandlerData &operatorValue(COnOffFSMHandlerData *onOffFSMHandlerData, COnOffFSMHandlerData2 *onOffFSMHandlerData2)
{
    onOffFSMHandlerData->m_value = onOffFSMHandlerData2->m_value;
    onOffFSMHandlerData->m_stringList = onOffFSMHandlerData2->m_stringList;
    return *onOffFSMHandlerData;
}
