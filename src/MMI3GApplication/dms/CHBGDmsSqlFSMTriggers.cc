/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

class CHBGDmsSqlFSM {
public:
    int isInState(int state) __asm__("FUN_083168bc");
    void transition(int parent, int from, int to) __asm__("FUN_08316994");
    void startup() __asm__("FUN_08317020");

    int m_0[14];
    int m_state;
    int m_inAction;
};

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");
extern const CHBTraceInfo startupTrace __asm__("d_09cd8b74");
extern const char gDmsSqlFSMFile[] __asm__("s_09487728");
extern const char gDmsSqlFSMTriggerFormat[] __asm__("s_094877a4");
extern const char startupName[] __asm__("s_09487858");
extern const char gDmsSqlFSMIllegalCall[] __asm__("s_094877d4");
extern const char gDmsSqlFSMName[] __asm__("s_09487808");
extern const char gDmsSqlFSMNotProcessed[] __asm__("s_09487818");
extern const char *const gDmsSqlFSMStateNames[] __asm__("d_09487914");

void CHBGDmsSqlFSM::startup()
{
    CHBTrace trace(&startupTrace);
    trace.info(gDmsSqlFSMTriggerFormat, startupName);
    if (m_state == 11) {
        hbAssertFailed(585, gDmsSqlFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gDmsSqlFSMIllegalCall, gDmsSqlFSMName, startupName);
        hbErrorMsg(588, gDmsSqlFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(1))
                transition(0, 1, 2);
            else
                processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(gDmsSqlFSMNotProcessed, gDmsSqlFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}
