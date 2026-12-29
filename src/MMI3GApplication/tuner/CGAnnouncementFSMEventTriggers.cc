/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCGAnnouncementFSM __asm__("d_09cd8ec0");
extern const char *const stateNames[] __asm__("d_094922b8");
extern const char textTriggerCalled[] __asm__("s_094920fc");
extern const char textAudioStateChanged[] __asm__("s_09492114");
extern const char textCGAnnouncementFSMCpp[] __asm__("s_09492078");
extern const char textIllegalCall[] __asm__("s_09492140");
extern const char textCGAnnouncementFSM[] __asm__("s_09492174");
extern const char textTransition[] __asm__("s_094920d4");
extern const char stateIdle_4[] __asm__("s_09492038");
extern const char stateWorking_2[] __asm__("s_0949202c");
extern const char stateActiveAnnouncement_5[] __asm__("s_09492040");
extern const char textNotProcessed[] __asm__("s_09492188");
extern const char textDeviceAnnouncementState[] __asm__("s_094921a4");
extern const char textInterSetSwitch[] __asm__("s_094921f8");

class CGAnnouncementFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8(const int &);
    virtual void v12();
    virtual void v16(const int &);
    virtual void v20();
    virtual void v24(const int &);
    virtual void v28(const int &);
    virtual void v32(const int &);
};

class CGAnnouncementFSM {
public:
    void audioStateChanged(const int &audioState, const int &audioSink) __asm__("FUN_08356500");
    void deviceAnnouncementState(const int &bOn) __asm__("FUN_083566b0");
    void interSetSwitch(const int &bAbortPermitted, const int &bState) __asm__("FUN_08356abc");

private:
    int isInState(int state) __asm__("FUN_08356380");
    void exitState(int state) __asm__("FUN_083563b8");
    void enterState(int state) __asm__("FUN_08356278");

    int m_pad0[1];
    CGAnnouncementFSMActionHandler *m_handler;
    int m_pad8[2];
    int m_16;
    int m_pad20[3];
    int m_state;
    int m_isProcessing;
};

void CGAnnouncementFSM::audioStateChanged(const int &audioState, const int &audioSink)
{
    CHBTrace trace(&traceCGAnnouncementFSM);
    trace.info(textTriggerCalled, textAudioStateChanged);
    if (m_state == 5) {
        hbAssertFailed(480, textCGAnnouncementFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGAnnouncementFSM, textAudioStateChanged);
        hbErrorMsg(483, textCGAnnouncementFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (audioState && isInState(3)) {
                trace.info(textTransition, stateIdle_4, stateIdle_4, stateWorking_2);
                m_handler->v28(audioSink);
            } else if (audioState == 2 && isInState(4)) {
                trace.info(textTransition, stateActiveAnnouncement_5, stateActiveAnnouncement_5, stateWorking_2);
                m_handler->v24(audioSink);
            } else if (!audioState && isInState(4)) {
                trace.info(textTransition, stateActiveAnnouncement_5, stateActiveAnnouncement_5, stateWorking_2);
                m_handler->v32(audioSink);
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

void CGAnnouncementFSM::deviceAnnouncementState(const int &bOn)
{
    CHBTrace trace(&traceCGAnnouncementFSM);
    trace.info(textTriggerCalled, textDeviceAnnouncementState);
    if (m_state == 5) {
        hbAssertFailed(401, textCGAnnouncementFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGAnnouncementFSM, textDeviceAnnouncementState);
        hbErrorMsg(404, textCGAnnouncementFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (bOn && isInState(3)) {
                trace.info(textTransition, stateIdle_4, stateActiveAnnouncement_5, stateWorking_2);
                exitState(3);
                m_handler->v16(bOn);
                enterState(4);
                m_16 = 4;
            } else if (!bOn && isInState(4)) {
                trace.info(textTransition, stateActiveAnnouncement_5, stateIdle_4, stateWorking_2);
                exitState(4);
                m_handler->v16(bOn);
                enterState(3);
                m_16 = 3;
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

void CGAnnouncementFSM::interSetSwitch(const int &bAbortPermitted, const int &bState)
{
    CHBTrace trace(&traceCGAnnouncementFSM);
    trace.info(textTriggerCalled, textInterSetSwitch);
    if (m_state == 5) {
        hbAssertFailed(229, textCGAnnouncementFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGAnnouncementFSM, textInterSetSwitch);
        hbErrorMsg(232, textCGAnnouncementFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateIdle_4, stateIdle_4, stateWorking_2);
                m_handler->v8(bState);
            } else if (bAbortPermitted && isInState(4)) {
                trace.info(textTransition, stateActiveAnnouncement_5, stateActiveAnnouncement_5, stateWorking_2);
                m_handler->v8(bState);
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
