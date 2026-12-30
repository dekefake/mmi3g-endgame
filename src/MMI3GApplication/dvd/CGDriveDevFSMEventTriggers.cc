/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCGDriveDevFSM __asm__("d_09cd9e84");
extern const char *const stateNames[] __asm__("d_094f6600");
extern const char textTriggerCalled[] __asm__("s_094f6434");
extern const char textDriveError[] __asm__("s_094f64d4");
extern const char textCGDriveDevFSMCpp[] __asm__("s_094f63b8");
extern const char textIllegalCall[] __asm__("s_094f645c");
extern const char textCGDriveDevFSM[] __asm__("s_094f6490");
extern const char textNotProcessed[] __asm__("s_094f64a0");
extern const char textReset[] __asm__("s_094f64e4");
extern const char textTransition[] __asm__("s_094f640c");
extern const char stateDriveError_3[] __asm__("s_094f6380");
extern const char stateInit_14[] __asm__("s_094f6390");
extern const char stateGDriveDev_0[] __asm__("s_094f62f0");
extern const char stateStartUp_0[] __asm__("s_094f62fc");
extern const char textDriveCmd[] __asm__("s_094f650c");
extern const char stateNormalOperationStart_2[] __asm__("s_094f6354");
extern const char stateNormalOperation_2[] __asm__("s_094f6340");
extern const char stateReinitialization_0[] __asm__("s_094f636c");
extern const char textDriveInformation[] __asm__("s_094f655c");

class CGDriveDevFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v12();
    virtual void v16();
    virtual void v20();
    virtual void v24();
    virtual void v28();
};

class CGDriveDevFSM {
public:
    void driveError() __asm__("FUN_083cb910");
    void reset() __asm__("FUN_083cba48");
    void driveCmd(const int &slotPos) __asm__("FUN_083cbcfc");
    void driveInformation(const int *driveInfo) __asm__("FUN_083cbf88");

private:
    int isInState(int state) __asm__("FUN_083cb64c");
    void transition(int parent, int from, int to) __asm__("FUN_083cb760");
    void exitState(int state) __asm__("FUN_083cb684");
    void enterState(int state) __asm__("FUN_083cb4c8");

    int m_pad0[1];
    CGDriveDevFSMActionHandler *m_handler;
    int m_8;
    int m_pad12[10];
    int m_state;
    int m_isProcessing;
};

void CGDriveDevFSM::driveError()
{
    CHBTrace trace(&traceCGDriveDevFSM);
    trace.info(textTriggerCalled, textDriveError);
    if (m_state == 10) {
        hbAssertFailed(577, textCGDriveDevFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGDriveDevFSM, textDriveError);
        hbErrorMsg(580, textCGDriveDevFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(5)) {
                transition(0, 5, 8);
            } else if (isInState(1)) {
                transition(0, 1, 8);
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

void CGDriveDevFSM::reset()
{
    CHBTrace trace(&traceCGDriveDevFSM);
    trace.info(textTriggerCalled, textReset);
    if (m_state == 10) {
        hbAssertFailed(500, textCGDriveDevFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGDriveDevFSM, textReset);
        hbErrorMsg(503, textCGDriveDevFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(8)) {
                trace.info(textTransition, stateDriveError_3, stateInit_14, stateGDriveDev_0);
                exitState(8);
                m_handler->v28();
                enterState(9);
                m_8 = 9;
            } else if (isInState(1)) {
                trace.info(textTransition, stateStartUp_0, stateInit_14, stateGDriveDev_0);
                exitState(1);
                m_handler->v28();
                enterState(9);
                m_8 = 9;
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

void CGDriveDevFSM::driveCmd(const int &slotPos)
{
    CHBTrace trace(&traceCGDriveDevFSM);
    trace.info(textTriggerCalled, textDriveCmd);
    if (m_state == 10) {
        hbAssertFailed(347, textCGDriveDevFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGDriveDevFSM, textDriveCmd);
        hbErrorMsg(350, textCGDriveDevFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(6)) {
                trace.info(textTransition, stateNormalOperationStart_2, stateNormalOperationStart_2, stateNormalOperation_2);
                m_handler->v24();
            } else if (slotPos >= 0 && isInState(7)) {
                trace.info(textTransition, stateReinitialization_0, stateReinitialization_0, stateNormalOperation_2);
                m_handler->v24();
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

void CGDriveDevFSM::driveInformation(const int *driveInfo)
{
    CHBTrace trace(&traceCGDriveDevFSM);
    trace.info(textTriggerCalled, textDriveInformation);
    if (m_state == 10) {
        hbAssertFailed(201, textCGDriveDevFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGDriveDevFSM, textDriveInformation);
        hbErrorMsg(204, textCGDriveDevFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (driveInfo[10] && isInState(4)) {
                transition(1, 4, 2);
            } else if (!driveInfo[10] && isInState(4)) {
                transition(1, 4, 3);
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
