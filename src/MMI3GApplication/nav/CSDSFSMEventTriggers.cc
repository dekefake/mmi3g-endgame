/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCSDSFSM __asm__("d_09ce14c0");
extern const char *const stateNames[] __asm__("d_0957a29c");
extern const char textTriggerCalled[] __asm__("s_0957a0c8");
extern const char textLI_GetDetailsResultReceived[] __asm__("s_0957a0e0");
extern const char textCSDSFSMCpp[] __asm__("s_0957a05c");
extern const char textIllegalCall[] __asm__("s_0957a100");
extern const char textCSDSFSM[] __asm__("s_0957a134");
extern const char textTransition[] __asm__("s_0957a0a0");
extern const char stateSdsNaviDestinationDataTypeGet_197[] __asm__("s_0957a018");
extern const char stateSt_InitialState_0[] __asm__("s_09579f98");
extern const char stateSDS_0[] __asm__("s_09579f90");
extern const char textNotProcessed[] __asm__("s_0957a13c");
extern const char textSetPoiAttributeResultReceived[] __asm__("s_0957a1cc");
extern const char textRI_LocationReceived[] __asm__("s_0957a208");

class CSDSFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v12();
    virtual void v16();
    virtual void v20();
    virtual void v24(const int &);
};

class CSDSFSM {
public:
    void LI_GetDetailsResultReceived() __asm__("FUN_085a99c4");
    void setPoiAttributeResultReceived() __asm__("FUN_085a9e70");
    void RI_LocationReceived() __asm__("FUN_085aa078");

private:
    int isInState(int state) __asm__("FUN_085a9788");
    void transition(int parent, int from, int to) __asm__("FUN_085a9874");
    void exitState(int state) __asm__("FUN_085a97c0");
    void enterState(int state) __asm__("FUN_085a9638");

    int m_pad0[1];
    CSDSFSMActionHandler *m_handler;
    int m_8;
    int m_pad12[7];
    int m_state;
    int m_isProcessing;
    int m_48;
    int m_pad52[8];
    int m_84;
};

void CSDSFSM::LI_GetDetailsResultReceived()
{
    CHBTrace trace(&traceCSDSFSM);
    trace.info(textTriggerCalled, textLI_GetDetailsResultReceived);
    if (m_state == 7) {
        hbAssertFailed(422, textCSDSFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCSDSFSM, textLI_GetDetailsResultReceived);
        hbErrorMsg(425, textCSDSFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(6)) {
                trace.info(textTransition, stateSdsNaviDestinationDataTypeGet_197, stateSt_InitialState_0, stateSDS_0);
                exitState(6);
                m_handler->v24(m_84);
                enterState(1);
                m_8 = 1;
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

void CSDSFSM::setPoiAttributeResultReceived()
{
    CHBTrace trace(&traceCSDSFSM);
    trace.info(textTriggerCalled, textSetPoiAttributeResultReceived);
    if (m_state == 7) {
        hbAssertFailed(241, textCSDSFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCSDSFSM, textSetPoiAttributeResultReceived);
        hbErrorMsg(244, textCSDSFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CSDSFSM::RI_LocationReceived()
{
    CHBTrace trace(&traceCSDSFSM);
    trace.info(textTriggerCalled, textRI_LocationReceived);
    if (m_state == 7) {
        hbAssertFailed(144, textCSDSFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCSDSFSM, textRI_LocationReceived);
        hbErrorMsg(147, textCSDSFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (!m_48 && isInState(1)) {
                transition(0, 1, 2);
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
