/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

class CGMmeGlobalOnOffFSMState {
public:
    int m_state;
    int m_inAction;
};

class CGMmeGlobalOnOffFSM {
public:
    int isInState(int state) __asm__("FUN_083d49ec");
    void transition(int parent, int from, int to) __asm__("FUN_083d4ac8");
    void onEventEventDmsInitialized() __asm__("FUN_083d4cb4");
    void apiTimeoutOnMME() __asm__("FUN_083d4f7c");
    void eventWorkerConnected() __asm__("FUN_083d5654");

    int m_0[16];
    CGMmeGlobalOnOffFSMState m_current;
};

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");
extern const CHBTraceInfo onEventEventDmsInitializedTrace __asm__("d_09cda0d8");
extern const char mmeGlobalOnOffFSMFile[] __asm__("s_094f8f88");
extern const char mmeGlobalOnOffFSMEventFormat[] __asm__("s_094f9020");
extern const char onEventEventDmsInitializedName[] __asm__("s_094f903c");
extern const char mmeGlobalOnOffFSMIllegalCall[] __asm__("s_094f9070");
extern const char mmeGlobalOnOffFSMName[] __asm__("s_094f90a4");
extern const char onEventEventDmsInitializedTrigger[] __asm__("s_094f9050");
extern const char mmeGlobalOnOffFSMNotProcessed[] __asm__("s_094f90b8");
extern const char *const mmeGlobalOnOffFSMStateNames[] __asm__("d_094f927c");
extern const CHBTraceInfo apiTimeoutOnMMETrace __asm__("d_09cda0d8");
extern const char mmeGlobalOnOffFSMTriggerFormat[] __asm__("s_094f9134");
extern const char apiTimeoutOnMMEName[] __asm__("s_094f915c");
extern const CHBTraceInfo eventWorkerConnectedTrace __asm__("d_09cda0d8");
extern const char eventWorkerConnectedName[] __asm__("s_094f91c0");

void CGMmeGlobalOnOffFSM::onEventEventDmsInitialized()
{
    CHBTrace trace(&onEventEventDmsInitializedTrace);
    trace.info(mmeGlobalOnOffFSMEventFormat, onEventEventDmsInitializedName);
    if (m_current.m_state == 10) {
        hbAssertFailed(720, mmeGlobalOnOffFSMFile);
    } else if (m_current.m_inAction) {
        CHBFormatString msg(mmeGlobalOnOffFSMIllegalCall, mmeGlobalOnOffFSMName, onEventEventDmsInitializedTrigger);
        hbErrorMsg(723, mmeGlobalOnOffFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_current.m_inAction = 1;
            bool processed = true;
            if (isInState(2))
                transition(0, 2, 3);
            else
                processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(mmeGlobalOnOffFSMNotProcessed, mmeGlobalOnOffFSMStateNames[m_current.m_state]);
            m_current.m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CGMmeGlobalOnOffFSM::apiTimeoutOnMME()
{
    CHBTrace trace(&apiTimeoutOnMMETrace);
    trace.info(mmeGlobalOnOffFSMTriggerFormat, apiTimeoutOnMMEName);
    if (m_current.m_state == 10) {
        hbAssertFailed(615, mmeGlobalOnOffFSMFile);
    } else if (m_current.m_inAction) {
        CHBFormatString msg(mmeGlobalOnOffFSMIllegalCall, mmeGlobalOnOffFSMName, apiTimeoutOnMMEName);
        hbErrorMsg(618, mmeGlobalOnOffFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_current.m_inAction = 1;
            bool processed = true;
            if (isInState(3))
                transition(0, 3, 4);
            else
                processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(mmeGlobalOnOffFSMNotProcessed, mmeGlobalOnOffFSMStateNames[m_current.m_state]);
            m_current.m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CGMmeGlobalOnOffFSM::eventWorkerConnected()
{
    CHBTrace trace(&eventWorkerConnectedTrace);
    trace.info(mmeGlobalOnOffFSMTriggerFormat, eventWorkerConnectedName);
    if (m_current.m_state == 10) {
        hbAssertFailed(270, mmeGlobalOnOffFSMFile);
    } else if (m_current.m_inAction) {
        CHBFormatString msg(mmeGlobalOnOffFSMIllegalCall, mmeGlobalOnOffFSMName, eventWorkerConnectedName);
        hbErrorMsg(273, mmeGlobalOnOffFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_current.m_inAction = 1;
            bool processed = true;
            if (isInState(1))
                transition(0, 1, 2);
            else
                processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(mmeGlobalOnOffFSMNotProcessed, mmeGlobalOnOffFSMStateNames[m_current.m_state]);
            m_current.m_inAction = 0;
            done = true;
        } while (!done);
    }
}
