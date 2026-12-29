/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCImportExportFSM __asm__("d_09ce145c");
extern const char *const stateNames[] __asm__("d_0957890c");
extern const char textTriggerCalled[] __asm__("s_09578768");
extern const char textResultReceived[] __asm__("s_09578780");
extern const char textCImportExportFSMCpp[] __asm__("s_095785f4");
extern const char textIllegalCall[] __asm__("s_095786ac");
extern const char textCImportExportFSM[] __asm__("s_095786e0");
extern const char textNotProcessed[] __asm__("s_095786f4");
extern const char textTimerHasExpired[] __asm__("s_095787c8");
extern const char textTimeout[] __asm__("s_095787e0");
extern const char textOnTimerTimeout[] __asm__("s_095787e8");
extern const char textTransition[] __asm__("s_09578644");
extern const char stateSt_IE_Import_SetPersistentRoute_158[] __asm__("s_09578584");
extern const char stateSt_IE_Import_ResponseResult_174[] __asm__("s_095785a8");
extern const char stateSt_IE_Import_136[] __asm__("s_09578528");
extern const char stateSt_IE_Import_SetMemoryTours_157[] __asm__("s_09578564");
extern const char stateSt_IE_Import_SetLastDestinations_156[] __asm__("s_0957853c");
extern const char stateSt_IE_Export_RequestPersistentRoute_149[] __asm__("s_095784c4");
extern const char stateSt_IE_Export_ResponseResult_166[] __asm__("s_095784ec");
extern const char stateSt_IE_Export_135[] __asm__("s_09578460");
extern const char stateSt_IE_Export_RequestMemoryTours_148[] __asm__("s_095784a0");
extern const char stateSt_IE_Export_RequestLastDestinations_145[] __asm__("s_09578474");

class CImportExportFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8(const int &);
};

class CImportExportFSM {
public:
    void resultReceived() __asm__("FUN_085a2460");
    void onTimerTimeout() __asm__("FUN_085a2998");

private:
    int isInState(int state) __asm__("FUN_085a1dd0");
    void transition(int parent, int from, int to) __asm__("FUN_085a2240");
    void exitState(int state) __asm__("FUN_085a1e0c");
    void enterState(int state) __asm__("FUN_085a2054");

    int m_pad0[8];
    CImportExportFSMActionHandler *m_handler;
    int m_pad36[2];
    int m_44;
    int m_pad48[5];
    int m_68;
    int m_pad72[6];
    int m_state;
    int m_isProcessing;
};

void CImportExportFSM::resultReceived()
{
    CHBTrace trace(&traceCImportExportFSM);
    trace.info(textTriggerCalled, textResultReceived);
    if (m_state == 14) {
        hbAssertFailed(351, textCImportExportFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCImportExportFSM, textResultReceived);
        hbErrorMsg(354, textCImportExportFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(9)) {
                transition(8, 9, 10);
            } else if (isInState(10)) {
                transition(8, 10, 11);
            } else if (isInState(11)) {
                transition(8, 11, 12);
            } else if (isInState(3)) {
                transition(2, 3, 4);
            } else if (isInState(4)) {
                transition(2, 4, 5);
            } else if (isInState(5)) {
                transition(2, 5, 7);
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

void CImportExportFSM::onTimerTimeout()
{
    CHBTrace trace(&traceCImportExportFSM);
    trace.info(textTimerHasExpired, textTimeout);
    if (m_state == 14) {
        hbAssertFailed(454, textCImportExportFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCImportExportFSM, textOnTimerTimeout);
        hbErrorMsg(457, textCImportExportFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(11)) {
                trace.info(textTransition, stateSt_IE_Import_SetPersistentRoute_158, stateSt_IE_Import_ResponseResult_174, stateSt_IE_Import_136);
                exitState(11);
                m_handler->v8(0);
                enterState(12);
                m_68 = 12;
            } else if (isInState(10)) {
                trace.info(textTransition, stateSt_IE_Import_SetMemoryTours_157, stateSt_IE_Import_ResponseResult_174, stateSt_IE_Import_136);
                exitState(10);
                m_handler->v8(0);
                enterState(12);
                m_68 = 12;
            } else if (isInState(9)) {
                trace.info(textTransition, stateSt_IE_Import_SetLastDestinations_156, stateSt_IE_Import_ResponseResult_174, stateSt_IE_Import_136);
                exitState(9);
                m_handler->v8(0);
                enterState(12);
                m_68 = 12;
            } else if (isInState(5)) {
                trace.info(textTransition, stateSt_IE_Export_RequestPersistentRoute_149, stateSt_IE_Export_ResponseResult_166, stateSt_IE_Export_135);
                exitState(5);
                m_handler->v8(0);
                enterState(6);
                m_44 = 6;
            } else if (isInState(4)) {
                trace.info(textTransition, stateSt_IE_Export_RequestMemoryTours_148, stateSt_IE_Export_ResponseResult_166, stateSt_IE_Export_135);
                exitState(4);
                m_handler->v8(0);
                enterState(6);
                m_44 = 6;
            } else if (isInState(3)) {
                trace.info(textTransition, stateSt_IE_Export_RequestLastDestinations_145, stateSt_IE_Export_ResponseResult_166, stateSt_IE_Export_135);
                exitState(3);
                m_handler->v8(0);
                enterState(6);
                m_44 = 6;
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
