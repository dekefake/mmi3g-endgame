/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo gCPersistentRouteFSMTrace __asm__("d_09ce1478");
extern const char gCPersistentRouteFSMFile[] __asm__("s_09578b1c");
extern const char gCPersistentRouteFSMTriggerFmt[] __asm__("s_09578ba0");
extern const char gCPersistentRouteFSMTransitionFmt[] __asm__("d_09578b78");
extern const char gCPersistentRouteFSMIllegalCall[] __asm__("s_09578bd0");
extern const char gCPersistentRouteFSMName[] __asm__("s_09578c04");
extern const char gCPersistentRouteFSMNotProcessed[] __asm__("s_09578c18");
extern const char *const gCPersistentRouteFSMStateNames[] __asm__("d_09578db4");
extern const char s_rmMakeRoutePersistentCalledWithCountryInOtherLanguage[] __asm__("s_09578c78");
extern const char s_rmMakeRoutePersistentCalledAllNavIDsAvailable[] __asm__("s_09578cb4");
extern const char s_rmMakeRoutePersistentCalled[] __asm__("s_09578ce8");

class CPersistentRouteFSM {
public:
    int isInState(int state) __asm__("FUN_085a33cc");
    void exitState(int state) __asm__("FUN_085a3404");
    void enterState(int state) __asm__("FUN_085a3278");
    void transition(int parent, int from, int to) __asm__("FUN_085a34a4");
    void rmMakeRoutePersistentCalledWithCountryInOtherLanguage() __asm__("FUN_085a3bfc");
    void rmMakeRoutePersistentCalledAllNavIDsAvailable() __asm__("FUN_085a3d18");
    void rmMakeRoutePersistentCalled() __asm__("FUN_085a3e34");

private:
    char m_0[8];
    int m_active[8];
    int m_state;
    int m_inAction;
};

void CPersistentRouteFSM::transition(int parent, int from, int to)
{
    CHBTrace trace(&gCPersistentRouteFSMTrace);
    trace.info(gCPersistentRouteFSMTransitionFmt, gCPersistentRouteFSMStateNames[from], gCPersistentRouteFSMStateNames[to], gCPersistentRouteFSMStateNames[parent]);
    exitState(from);
    enterState(to);
    m_active[parent] = to;
}

void CPersistentRouteFSM::rmMakeRoutePersistentCalledWithCountryInOtherLanguage()
{

    CHBTrace trace(&gCPersistentRouteFSMTrace);
    trace.info(gCPersistentRouteFSMTriggerFmt, s_rmMakeRoutePersistentCalledWithCountryInOtherLanguage);
    if (m_state == 7) {
        hbAssertFailed(244, gCPersistentRouteFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCPersistentRouteFSMIllegalCall, gCPersistentRouteFSMName, s_rmMakeRoutePersistentCalledWithCountryInOtherLanguage);
        hbErrorMsg(247, gCPersistentRouteFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(1)) {
                transition(0, 1, 2);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCPersistentRouteFSMNotProcessed, gCPersistentRouteFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CPersistentRouteFSM::rmMakeRoutePersistentCalledAllNavIDsAvailable()
{

    CHBTrace trace(&gCPersistentRouteFSMTrace);
    trace.info(gCPersistentRouteFSMTriggerFmt, s_rmMakeRoutePersistentCalledAllNavIDsAvailable);
    if (m_state == 7) {
        hbAssertFailed(196, gCPersistentRouteFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCPersistentRouteFSMIllegalCall, gCPersistentRouteFSMName, s_rmMakeRoutePersistentCalledAllNavIDsAvailable);
        hbErrorMsg(199, gCPersistentRouteFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(1)) {
                transition(0, 1, 6);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCPersistentRouteFSMNotProcessed, gCPersistentRouteFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CPersistentRouteFSM::rmMakeRoutePersistentCalled()
{

    CHBTrace trace(&gCPersistentRouteFSMTrace);
    trace.info(gCPersistentRouteFSMTriggerFmt, s_rmMakeRoutePersistentCalled);
    if (m_state == 7) {
        hbAssertFailed(148, gCPersistentRouteFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCPersistentRouteFSMIllegalCall, gCPersistentRouteFSMName, s_rmMakeRoutePersistentCalled);
        hbErrorMsg(151, gCPersistentRouteFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(1)) {
                transition(0, 1, 4);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCPersistentRouteFSMNotProcessed, gCPersistentRouteFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}
