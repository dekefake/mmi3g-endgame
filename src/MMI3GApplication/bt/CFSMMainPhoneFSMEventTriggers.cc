/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCFSMMainPhoneFSM __asm__("d_09cdb51c");
extern const char *const stateNames[] __asm__("d_0950d61c");
extern const char textTriggerCalled[] __asm__("s_0950ca54");
extern const char textCallForward[] __asm__("s_0950cc24");
extern const char textCFSMMainPhoneFSMCpp[] __asm__("s_0950c9d0");
extern const char textIllegalCall[] __asm__("s_0950ca7c");
extern const char textCFSMMainPhoneFSM[] __asm__("s_0950cab0");
extern const char textTransition[] __asm__("s_0950ca2c");
extern const char statePhoneActive_15[] __asm__("s_0950c950");
extern const char stateLockStatusNoLock_41[] __asm__("s_0950c93c");
extern const char stateGlobalState_35[] __asm__("s_0950c884");
extern const char stateFSMMainPhone_0[] __asm__("s_0950c874");
extern const char textNotProcessed[] __asm__("s_0950cac4");
extern const char textChangeCode[] __asm__("s_0950cc98");
extern const char statePowerOn_18[] __asm__("s_0950c918");
extern const char statePhoneAttached_9[] __asm__("s_0950c8f0");
extern const char textCallWaitingService[] __asm__("s_0950cd68");
extern const char textDialNumberWithName[] __asm__("s_0950ce50");
extern const char textPhoneEnable[] __asm__("s_0950d294");
extern const char stateLockStatusLocked_2075[] __asm__("s_0950c960");

class CFSMMainPhoneFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v12();
    virtual void v16();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v32();
    virtual void v36();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v52();
    virtual void v56();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v72();
    virtual void v76();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v92();
    virtual void v96();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v112();
    virtual void v116();
    virtual void v120();
    virtual void v124(int, int);
    virtual void v128();
    virtual void v132();
    virtual void v136();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v152();
    virtual void v156();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v172();
    virtual void v176();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v192();
    virtual void v196();
    virtual void v200();
    virtual void v204();
    virtual void v208();
    virtual void v212();
    virtual void v216();
    virtual void v220();
    virtual void v224();
    virtual void v228();
    virtual void v232();
    virtual void v236();
    virtual void v240();
    virtual void v244();
    virtual void v248();
    virtual void v252();
    virtual void v256();
    virtual void v260();
    virtual void v264();
    virtual void v268();
    virtual void v272();
    virtual void v276();
    virtual void v280();
    virtual void v284();
    virtual void v288();
    virtual void v292();
    virtual void v296();
    virtual void v300();
    virtual void v304();
    virtual void v308();
    virtual void v312(const CHBString &, const CHBString &, const int &);
    virtual void v316();
    virtual void v320();
    virtual void v324();
    virtual void v328();
    virtual void v332();
    virtual void v336();
    virtual void v340();
    virtual void v344();
    virtual void v348();
    virtual void v352();
    virtual void v356();
    virtual void v360();
    virtual void v364();
    virtual void v368();
    virtual void v372();
    virtual void v376();
    virtual void v380();
    virtual void v384();
    virtual void v388();
    virtual void v392();
    virtual void v396();
    virtual void v400();
    virtual void v404();
    virtual void v408();
    virtual void v412();
    virtual void v416(int, int);
    virtual void v420();
    virtual void v424();
    virtual void v428();
    virtual void v432();
    virtual void v436();
    virtual void v440();
    virtual void v444();
    virtual void v448(int, int, int);
    virtual void v452();
    virtual void v456();
    virtual void v460(const int &, int, int, int, int);
    virtual void v464();
};

class CFSMMainPhoneFSM {
public:
    void CallForward(const int &CFMode, int CFReason, int CFCallType, int PhoneNumber, int NoReplyTime) __asm__("FUN_0841b354");
    void ChangeCode(int TypeOfLockCode, int NewCode, int CurrentCode) __asm__("FUN_0841b64c");
    void CallWaitingService(int Action, int CallWaitingServiceClass) __asm__("FUN_0841be90");
    void DialNumberWithName(const CHBString &PhoneNumber, const CHBString &ForcedName, const int &TypeOfEntry) __asm__("FUN_0841c6bc");
    void PhoneEnable(int TypeOfLockCode, int UnlockCode) __asm__("FUN_0841f8e0");

private:
    int isInState(int state) __asm__("FUN_0841a240");

    int m_pad0[1];
    CFSMMainPhoneFSMActionHandler *m_handler;
    int m_pad8[17];
    int m_state;
    int m_isProcessing;
};

void CFSMMainPhoneFSM::CallForward(const int &CFMode, int CFReason, int CFCallType, int PhoneNumber, int NoReplyTime)
{
    CHBTrace trace(&traceCFSMMainPhoneFSM);
    trace.info(textTriggerCalled, textCallForward);
    if (m_state == 16) {
        hbAssertFailed(5010, textCFSMMainPhoneFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCFSMMainPhoneFSM, textCallForward);
        hbErrorMsg(5013, textCFSMMainPhoneFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(11)) {
                trace.info(textTransition, statePhoneActive_15, statePhoneActive_15, stateLockStatusNoLock_41);
                m_handler->v460(CFMode, CFReason, CFCallType, PhoneNumber, NoReplyTime);
            } else if (isInState(1)) {
                trace.info(textTransition, stateGlobalState_35, stateGlobalState_35, stateFSMMainPhone_0);
                m_handler->v464();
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

void CFSMMainPhoneFSM::ChangeCode(int TypeOfLockCode, int NewCode, int CurrentCode)
{
    CHBTrace trace(&traceCFSMMainPhoneFSM);
    trace.info(textTriggerCalled, textChangeCode);
    if (m_state == 16) {
        hbAssertFailed(4891, textCFSMMainPhoneFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCFSMMainPhoneFSM, textChangeCode);
        hbErrorMsg(4894, textCFSMMainPhoneFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(8)) {
                trace.info(textTransition, statePowerOn_18, statePowerOn_18, statePhoneAttached_9);
                m_handler->v448(TypeOfLockCode, NewCode, CurrentCode);
            } else if (isInState(1)) {
                trace.info(textTransition, stateGlobalState_35, stateGlobalState_35, stateFSMMainPhone_0);
                m_handler->v452();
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

void CFSMMainPhoneFSM::CallWaitingService(int Action, int CallWaitingServiceClass)
{
    CHBTrace trace(&traceCFSMMainPhoneFSM);
    trace.info(textTriggerCalled, textCallWaitingService);
    if (m_state == 16) {
        hbAssertFailed(4549, textCFSMMainPhoneFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCFSMMainPhoneFSM, textCallWaitingService);
        hbErrorMsg(4552, textCFSMMainPhoneFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(11)) {
                trace.info(textTransition, statePhoneActive_15, statePhoneActive_15, stateLockStatusNoLock_41);
                m_handler->v416(Action, CallWaitingServiceClass);
            } else if (isInState(1)) {
                trace.info(textTransition, stateGlobalState_35, stateGlobalState_35, stateFSMMainPhone_0);
                m_handler->v420();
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

void CFSMMainPhoneFSM::DialNumberWithName(const CHBString &PhoneNumber, const CHBString &ForcedName, const int &TypeOfEntry)
{
    CHBTrace trace(&traceCFSMMainPhoneFSM);
    trace.info(textTriggerCalled, textDialNumberWithName);
    if (m_state == 16) {
        hbAssertFailed(4207, textCFSMMainPhoneFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCFSMMainPhoneFSM, textDialNumberWithName);
        hbErrorMsg(4210, textCFSMMainPhoneFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(11)) {
                trace.info(textTransition, statePhoneActive_15, statePhoneActive_15, stateLockStatusNoLock_41);
                m_handler->v312(PhoneNumber, ForcedName, TypeOfEntry);
            } else if (isInState(1)) {
                trace.info(textTransition, stateGlobalState_35, stateGlobalState_35, stateFSMMainPhone_0);
                m_handler->v144();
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

void CFSMMainPhoneFSM::PhoneEnable(int TypeOfLockCode, int UnlockCode)
{
    CHBTrace trace(&traceCFSMMainPhoneFSM);
    trace.info(textTriggerCalled, textPhoneEnable);
    if (m_state == 16) {
        hbAssertFailed(2103, textCFSMMainPhoneFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCFSMMainPhoneFSM, textPhoneEnable);
        hbErrorMsg(2106, textCFSMMainPhoneFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(12)) {
                trace.info(textTransition, stateLockStatusLocked_2075, stateLockStatusLocked_2075, statePowerOn_18);
                m_handler->v124(TypeOfLockCode, UnlockCode);
            } else if (isInState(1)) {
                trace.info(textTransition, stateGlobalState_35, stateGlobalState_35, stateFSMMainPhone_0);
                m_handler->v132();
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
