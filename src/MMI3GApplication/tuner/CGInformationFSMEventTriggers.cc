/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCGInformationFSM __asm__("d_09cd8ed8");
extern const char *const stateNames[] __asm__("d_09492584");
extern const char textTriggerCalled[] __asm__("s_094923c0");
extern const char textDeviceStationInfo[] __asm__("s_094924d0");
extern const char textCGInformationFSMCpp[] __asm__("s_0949233c");
extern const char textIllegalCall[] __asm__("s_094923ec");
extern const char textCGInformationFSM[] __asm__("s_09492420");
extern const char textTransition[] __asm__("s_09492398");
extern const char stateWorking_4[] __asm__("s_09492310");
extern const char stateGInformation_0[] __asm__("s_094922f8");
extern const char textNotProcessed[] __asm__("s_09492434");

class CGInformationFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
};

class CGInformationFSM {
public:
    void deviceStationInfo(const int &stateTA) __asm__("FUN_08357a70");

private:
    int isInState(int state) __asm__("FUN_08357098");

    int m_pad0[1];
    CGInformationFSMActionHandler *m_handler;
    int m_pad8[4];
    int m_state;
    int m_isProcessing;
};

void CGInformationFSM::deviceStationInfo(const int &stateTA)
{
    CHBTrace trace(&traceCGInformationFSM);
    trace.info(textTriggerCalled, textDeviceStationInfo);
    if (m_state == 3) {
        hbAssertFailed(221, textCGInformationFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGInformationFSM, textDeviceStationInfo);
        hbErrorMsg(224, textCGInformationFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (stateTA && isInState(2)) {
                trace.info(textTransition, stateWorking_4, stateWorking_4, stateGInformation_0);
                m_handler->v8();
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
