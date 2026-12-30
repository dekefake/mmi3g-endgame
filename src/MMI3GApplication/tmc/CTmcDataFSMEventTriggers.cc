/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

class CTmcEventPart;
class CTmcEventPhrase;
class CTmcMessageRequests;
class CTmcQuantifierList;
class CTmcStorageIdUpdates;
class CTmcStretchList;

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCTmcDataFSM __asm__("d_09a6c95c");
extern const char *const stateNames[] __asm__("d_093e5a0c");
extern const char textEventReceived[] __asm__("s_093e52b8");
extern const char textCGQueuedRequest[] __asm__("s_093e52d4");
extern const char textCTmcDataFSMCpp[] __asm__("s_093e5230");
extern const char textIllegalCall[] __asm__("s_093e5300");
extern const char textCTmcDataFSM[] __asm__("s_093e5334");
extern const char textOnEventCGQueuedRequest[] __asm__("s_093e52e4");
extern const char textTransition[] __asm__("s_093e5290");
extern const char stateIDLE_40[] __asm__("s_093e5174");
extern const char stateINITIALIZED_23[] __asm__("s_093e5164");
extern const char textNotProcessed[] __asm__("s_093e5340");
extern const char textCGInitializedEvent[] __asm__("s_093e5394");
extern const char textOnEventCGInitializedEvent[] __asm__("s_093e53a8");
extern const char textTriggerCalled[] __asm__("s_093e544c");
extern const char textOnLangMetricChange[] __asm__("s_093e5494");
extern const char stateTmcData_0[] __asm__("s_093e5158");
extern const char textOnReceptionInformationDetails[] __asm__("s_093e553c");
extern const char textOnSourceInformationDetails[] __asm__("s_093e5594");
extern const char textOnRouteInformationDetails[] __asm__("s_093e55dc");
extern const char textOnAffectedLocationDetails[] __asm__("s_093e5664");
extern const char textOnPositionInformationDetails[] __asm__("s_093e56c8");
extern const char textOnEventDetails[] __asm__("s_093e5710");
extern const char textOnLocationDetails[] __asm__("s_093e5778");
extern const char textOnMsgDetails[] __asm__("s_093e57b8");
extern const char textOnSetTmcSources[] __asm__("s_093e57e8");
extern const char stateINITIALIZING_30[] __asm__("s_093e5214");
extern const char stateWAITFORINIT_28[] __asm__("s_093e5204");
extern const char textOnRequestMsgDetails[] __asm__("s_093e5808");
extern const char textOnLocationTable[] __asm__("s_093e5844");
extern const char textOnCurrentCountry[] __asm__("s_093e589c");
extern const char textOnAvailableTmcSources[] __asm__("s_093e58d4");
extern const char textOnInit[] __asm__("s_093e5914");
extern const char textOnClientConnectResult[] __asm__("s_093e5944");
extern const char stateWAITFORCLIENTCONNECT_53[] __asm__("s_093e51a0");
extern const char stateENDCONNECT_56[] __asm__("s_093e51b8");
extern const char stateCONNECTCLIENT_42[] __asm__("s_093e517c");
extern const char textOnStopNC[] __asm__("s_093e5960");
extern const char stateCLIENTREFRESHING_81[] __asm__("s_093e51dc");
extern const char stateENDREFRESHING_83[] __asm__("s_093e51f0");
extern const char stateREFRESHCLIENT_77[] __asm__("s_093e51c8");
extern const char stateCONNECTING_47[] __asm__("s_093e5190");
extern const char textOnUpdate[] __asm__("s_093e596c");
extern const char textOnNewClientConnect[] __asm__("s_093e5980");

class CTmcDataFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8(const CHBString &);
    virtual void v12(const CTmcStorageIdUpdates &);
    virtual void v16();
    virtual void v20();
    virtual void v24(const CHBString &, const int &, const int &, const int &, const int &);
    virtual void v28();
    virtual void v32();
    virtual void v36(const int &);
    virtual void v40(const CHBString &, const short &);
    virtual void v44(const signed char &, const signed char &, const short &, const CHBString &, const int &);
    virtual void v48(const CTmcMessageRequests &, const CHBString &, const int &);
    virtual void v52(const unsigned &);
    virtual void v56(const int &, const int &, const int &);
    virtual void v60(const CTmcEventPart &, const int &, const int &, const int &);
    virtual void v64();
    virtual void v68(const CTmcEventPhrase &, const int &, const int &, const int &);
    virtual void v72(const CTmcStretchList &, const int &, const int &);
    virtual void v76();
    virtual void v80(const CTmcQuantifierList &, const int &, const int &);
    virtual void v84(const int &, const int &, const int &, const int &, const int &, const int &, const int &, const int &);
    virtual void v88(const CHBString &, const int &, const int &, const int &);
    virtual void v92(const int &, const int &, const int &, const int &, const int &, const int &);
    virtual void v96();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v112();
    virtual void v116();
};

class CTmcDataFSM {
public:
    void onEventCGQueuedRequest() __asm__("FUN_080e5bec");
    void onEventCGInitializedEvent() __asm__("FUN_080e5e5c");
    void onLangMetricChange() __asm__("FUN_080e62a0");
    void onReceptionInformationDetails(const int &firstRx, const int &lastRx, const int &expire, const int &localTime, const int &msgId, const int &requestId) __asm__("FUN_080e6914");
    void onSourceInformationDetails(const CHBString &providerString, const int &source, const int &msgId, const int &requestId) __asm__("FUN_080e6a88");
    void onRouteInformationDetails(const int &routeId, const int &expectedDelay, const int &expectedVelocity, const int &startdistance, const int &endDistance, const int &lastExitPosition, const int &msgId, const int &requestId) __asm__("FUN_080e6bf0");
    void onAffectedLocationDetails(const CTmcQuantifierList &affectedLocations, const int &msgId, const int &requestId) __asm__("FUN_080e6d6c");
    void onPositionInformationDetails(const CTmcStretchList &positionInformation, const int &msgId, const int &requestId) __asm__("FUN_080e701c");
    void onEventDetails(const CTmcEventPhrase &eventData, const int &msgId, const int &countDown, const int &requestId) __asm__("FUN_080e7180");
    void onLocationDetails(const CTmcEventPart &locationData, const int &msgId, const int &countDown, const int &requestId) __asm__("FUN_080e7434");
    void onMsgDetails(const int &msgId, const int &requestId, const int &detailsError) __asm__("FUN_080e759c");
    void onSetTmcSources(const unsigned &tmcSources) __asm__("FUN_080e76fc");
    void onRequestMsgDetails(const CTmcMessageRequests &msgIdList, const CHBString &clientName, const int &WndClientId) __asm__("FUN_080e78a4");
    void onLocationTable(const signed char &countryCode, const signed char &locationTableNumber, const short &ccalpha2, const CHBString &countryName, const int &countDown) __asm__("FUN_080e7a04");
    void onCurrentCountry(const CHBString &curCountryString, const short &curCountryCode) __asm__("FUN_080e7b74");
    void onAvailableTmcSources(const int &availableTmcSources) __asm__("FUN_080e7d30");
    void onInit(const CHBString &shmPath, const int &pid, const int &length, const int &offset, const int &shmPtr) __asm__("FUN_080e801c");
    void onClientConnectResult() __asm__("FUN_080e81ac");
    void onStopNC() __asm__("FUN_080e830c");
    void onUpdate(const CTmcStorageIdUpdates &newMsgs) __asm__("FUN_080e84bc");
    void onNewClientConnect(const CHBString &roleName) __asm__("FUN_080e8604");

private:
    int isInState(int state) __asm__("FUN_080e58e0");
    void transition(int parent, int from, int to) __asm__("FUN_080e59f8");
    void exitState(int state) __asm__("FUN_080e591c");
    void enterState(int state) __asm__("FUN_080e5780");

    int m_pad0[4];
    CTmcDataFSMActionHandler *m_handler;
    int m_20;
    int m_pad24[2];
    int m_32;
    int m_pad36[3];
    int m_48;
    int m_pad52[5];
    int m_state;
    int m_isProcessing;
    int m_80;
};

void CTmcDataFSM::onEventCGQueuedRequest()
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textEventReceived, textCGQueuedRequest);
    if (m_state == 12) {
        hbAssertFailed(1891, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnEventCGQueuedRequest);
        hbErrorMsg(1894, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(2)) {
                trace.info(textTransition, stateIDLE_40, stateIDLE_40, stateINITIALIZED_23);
                m_handler->v28();
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onEventCGInitializedEvent()
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textEventReceived, textCGInitializedEvent);
    if (m_state == 12) {
        hbAssertFailed(1782, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnEventCGInitializedEvent);
        hbErrorMsg(1785, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (m_80 && isInState(11)) {
                transition(0, 11, 1);
            } else if (!m_80 && isInState(11)) {
                transition(0, 11, 10);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onLangMetricChange()
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnLangMetricChange);
    if (m_state == 12) {
        hbAssertFailed(1630, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnLangMetricChange);
        hbErrorMsg(1633, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_23, stateINITIALIZED_23, stateTmcData_0);
                m_handler->v116();
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onReceptionInformationDetails(const int &firstRx, const int &lastRx, const int &expire, const int &localTime, const int &msgId, const int &requestId)
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnReceptionInformationDetails);
    if (m_state == 12) {
        hbAssertFailed(1370, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnReceptionInformationDetails);
        hbErrorMsg(1373, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_23, stateINITIALIZED_23, stateTmcData_0);
                m_handler->v92(firstRx, lastRx, expire, localTime, msgId, requestId);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onSourceInformationDetails(const CHBString &providerString, const int &source, const int &msgId, const int &requestId)
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnSourceInformationDetails);
    if (m_state == 12) {
        hbAssertFailed(1318, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnSourceInformationDetails);
        hbErrorMsg(1321, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_23, stateINITIALIZED_23, stateTmcData_0);
                m_handler->v88(providerString, source, msgId, requestId);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onRouteInformationDetails(const int &routeId, const int &expectedDelay, const int &expectedVelocity, const int &startdistance, const int &endDistance, const int &lastExitPosition, const int &msgId, const int &requestId)
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnRouteInformationDetails);
    if (m_state == 12) {
        hbAssertFailed(1266, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnRouteInformationDetails);
        hbErrorMsg(1269, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_23, stateINITIALIZED_23, stateTmcData_0);
                m_handler->v84(routeId, expectedDelay, expectedVelocity, startdistance, endDistance, lastExitPosition, msgId, requestId);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onAffectedLocationDetails(const CTmcQuantifierList &affectedLocations, const int &msgId, const int &requestId)
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnAffectedLocationDetails);
    if (m_state == 12) {
        hbAssertFailed(1214, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnAffectedLocationDetails);
        hbErrorMsg(1217, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_23, stateINITIALIZED_23, stateTmcData_0);
                m_handler->v80(affectedLocations, msgId, requestId);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onPositionInformationDetails(const CTmcStretchList &positionInformation, const int &msgId, const int &requestId)
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnPositionInformationDetails);
    if (m_state == 12) {
        hbAssertFailed(1110, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnPositionInformationDetails);
        hbErrorMsg(1113, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_23, stateINITIALIZED_23, stateTmcData_0);
                m_handler->v72(positionInformation, msgId, requestId);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onEventDetails(const CTmcEventPhrase &eventData, const int &msgId, const int &countDown, const int &requestId)
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnEventDetails);
    if (m_state == 12) {
        hbAssertFailed(1058, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnEventDetails);
        hbErrorMsg(1061, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_23, stateINITIALIZED_23, stateTmcData_0);
                m_handler->v68(eventData, msgId, countDown, requestId);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onLocationDetails(const CTmcEventPart &locationData, const int &msgId, const int &countDown, const int &requestId)
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnLocationDetails);
    if (m_state == 12) {
        hbAssertFailed(954, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnLocationDetails);
        hbErrorMsg(957, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_23, stateINITIALIZED_23, stateTmcData_0);
                m_handler->v60(locationData, msgId, countDown, requestId);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onMsgDetails(const int &msgId, const int &requestId, const int &detailsError)
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnMsgDetails);
    if (m_state == 12) {
        hbAssertFailed(902, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnMsgDetails);
        hbErrorMsg(905, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_23, stateINITIALIZED_23, stateTmcData_0);
                m_handler->v56(msgId, requestId, detailsError);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onSetTmcSources(const unsigned &tmcSources)
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnSetTmcSources);
    if (m_state == 12) {
        hbAssertFailed(820, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnSetTmcSources);
        hbErrorMsg(823, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_23, stateINITIALIZED_23, stateTmcData_0);
                m_handler->v52(tmcSources);
            } else if (isInState(11)) {
                trace.info(textTransition, stateINITIALIZING_30, stateINITIALIZING_30, stateTmcData_0);
                m_handler->v52(tmcSources);
            } else if (isInState(10)) {
                trace.info(textTransition, stateWAITFORINIT_28, stateWAITFORINIT_28, stateTmcData_0);
                m_handler->v52(tmcSources);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onRequestMsgDetails(const CTmcMessageRequests &msgIdList, const CHBString &clientName, const int &WndClientId)
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnRequestMsgDetails);
    if (m_state == 12) {
        hbAssertFailed(768, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnRequestMsgDetails);
        hbErrorMsg(771, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_23, stateINITIALIZED_23, stateTmcData_0);
                m_handler->v48(msgIdList, clientName, WndClientId);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onLocationTable(const signed char &countryCode, const signed char &locationTableNumber, const short &ccalpha2, const CHBString &countryName, const int &countDown)
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnLocationTable);
    if (m_state == 12) {
        hbAssertFailed(716, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnLocationTable);
        hbErrorMsg(719, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_23, stateINITIALIZED_23, stateTmcData_0);
                m_handler->v44(countryCode, locationTableNumber, ccalpha2, countryName, countDown);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onCurrentCountry(const CHBString &curCountryString, const short &curCountryCode)
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnCurrentCountry);
    if (m_state == 12) {
        hbAssertFailed(634, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnCurrentCountry);
        hbErrorMsg(637, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_23, stateINITIALIZED_23, stateTmcData_0);
                m_handler->v40(curCountryString, curCountryCode);
            } else if (isInState(11)) {
                trace.info(textTransition, stateINITIALIZING_30, stateINITIALIZING_30, stateTmcData_0);
                m_handler->v40(curCountryString, curCountryCode);
            } else if (isInState(10)) {
                trace.info(textTransition, stateWAITFORINIT_28, stateWAITFORINIT_28, stateTmcData_0);
                m_handler->v40(curCountryString, curCountryCode);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onAvailableTmcSources(const int &availableTmcSources)
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnAvailableTmcSources);
    if (m_state == 12) {
        hbAssertFailed(552, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnAvailableTmcSources);
        hbErrorMsg(555, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_23, stateINITIALIZED_23, stateTmcData_0);
                m_handler->v36(availableTmcSources);
            } else if (isInState(11)) {
                trace.info(textTransition, stateINITIALIZING_30, stateINITIALIZING_30, stateTmcData_0);
                m_handler->v36(availableTmcSources);
            } else if (isInState(10)) {
                trace.info(textTransition, stateWAITFORINIT_28, stateWAITFORINIT_28, stateTmcData_0);
                m_handler->v36(availableTmcSources);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onInit(const CHBString &shmPath, const int &pid, const int &length, const int &offset, const int &shmPtr)
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnInit);
    if (m_state == 12) {
        hbAssertFailed(436, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnInit);
        hbErrorMsg(439, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(10)) {
                trace.info(textTransition, stateWAITFORINIT_28, stateINITIALIZING_30, stateTmcData_0);
                exitState(10);
                m_handler->v24(shmPath, pid, length, offset, shmPtr);
                enterState(11);
                m_20 = 11;
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onClientConnectResult()
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnClientConnectResult);
    if (m_state == 12) {
        hbAssertFailed(379, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnClientConnectResult);
        hbErrorMsg(382, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(5)) {
                trace.info(textTransition, stateWAITFORCLIENTCONNECT_53, stateENDCONNECT_56, stateCONNECTCLIENT_42);
                exitState(5);
                m_handler->v20();
                enterState(6);
                m_32 = 6;
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onStopNC()
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnStopNC);
    if (m_state == 12) {
        hbAssertFailed(302, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnStopNC);
        hbErrorMsg(305, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(8)) {
                trace.info(textTransition, stateCLIENTREFRESHING_81, stateENDREFRESHING_83, stateREFRESHCLIENT_77);
                exitState(8);
                m_handler->v108();
                enterState(9);
                m_48 = 9;
            } else if (isInState(4)) {
                trace.info(textTransition, stateCONNECTING_47, stateWAITFORCLIENTCONNECT_53, stateCONNECTCLIENT_42);
                exitState(4);
                m_handler->v16();
                enterState(5);
                m_32 = 5;
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onUpdate(const CTmcStorageIdUpdates &newMsgs)
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnUpdate);
    if (m_state == 12) {
        hbAssertFailed(250, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnUpdate);
        hbErrorMsg(253, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_23, stateINITIALIZED_23, stateTmcData_0);
                m_handler->v12(newMsgs);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onNewClientConnect(const CHBString &roleName)
{
    CHBTrace trace(&traceCTmcDataFSM);
    trace.info(textTriggerCalled, textOnNewClientConnect);
    if (m_state == 12) {
        hbAssertFailed(168, textCTmcDataFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTmcDataFSM, textOnNewClientConnect);
        hbErrorMsg(171, textCTmcDataFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(10)) {
                trace.info(textTransition, stateWAITFORINIT_28, stateWAITFORINIT_28, stateTmcData_0);
                m_handler->v8(roleName);
            } else if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_23, stateINITIALIZED_23, stateTmcData_0);
                m_handler->v8(roleName);
            } else if (isInState(11)) {
                trace.info(textTransition, stateINITIALIZING_30, stateINITIALIZING_30, stateTmcData_0);
                m_handler->v8(roleName);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}
