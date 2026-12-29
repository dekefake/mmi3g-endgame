/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo s_CGMmePlaybackSkipFSM_tr __asm__("d_09cdb3e4");
extern const char *const s_CGMmePlaybackSkipFSM_names[] __asm__("d_09505ba8");
extern const char s_CGMmePlaybackSkipFSM_s0[] __asm__("s_095059c0");
extern const char s_CGMmePlaybackSkipFSM_s1[] __asm__("s_095059d8");
extern const char s_CGMmePlaybackSkipFSM_file[] __asm__("s_09505808");
extern const char s_CGMmePlaybackSkipFSM_f0[] __asm__("s_095058c0");
extern const char s_CGMmePlaybackSkipFSM_f1[] __asm__("s_095058f4");
extern const char s_CGMmePlaybackSkipFSM_f2[] __asm__("s_095059e4");
extern const char s_CGMmePlaybackSkipFSM_u[] __asm__("s_0950590c");
class CGMmePlaybackSkipFSM {
public:
    void trigger() __asm__("FUN_08401980");
    int isInState(int s) __asm__("FUN_08401024");
    void transition(int p, int f, int t) __asm__("FUN_084014f0");
    char m_pad[76];
    int m_state;
    int m_inAction;
};
void CGMmePlaybackSkipFSM::trigger()
{
    CHBTrace trace(&s_CGMmePlaybackSkipFSM_tr);
    trace.info(s_CGMmePlaybackSkipFSM_s0, s_CGMmePlaybackSkipFSM_s1);
    if (m_state == 9) {
        hbAssertFailed(1066, s_CGMmePlaybackSkipFSM_file);
    } else if (m_inAction) {
        CHBFormatString msg(s_CGMmePlaybackSkipFSM_f0, s_CGMmePlaybackSkipFSM_f1, s_CGMmePlaybackSkipFSM_f2);
        hbErrorMsg(1069, s_CGMmePlaybackSkipFSM_file, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(0, 2, 3);
            } else if (isInState(7)) {
                transition(0, 7, 8);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(s_CGMmePlaybackSkipFSM_u, s_CGMmePlaybackSkipFSM_names[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

extern const CHBTraceInfo s_CGMmePlaybackSkipFSM2_tr __asm__("d_09cdb3e4");
extern const char *const s_CGMmePlaybackSkipFSM2_names[] __asm__("d_09505ba8");
extern const char s_CGMmePlaybackSkipFSM2_s0[] __asm__("s_09505a4c");
extern const char s_CGMmePlaybackSkipFSM2_s1[] __asm__("s_09505a64");
extern const char s_CGMmePlaybackSkipFSM2_file[] __asm__("s_09505808");
extern const char s_CGMmePlaybackSkipFSM2_f0[] __asm__("s_095058c0");
extern const char s_CGMmePlaybackSkipFSM2_f1[] __asm__("s_095058f4");
extern const char s_CGMmePlaybackSkipFSM2_u[] __asm__("s_0950590c");
class CGMmePlaybackSkipFSM2 {
public:
    void trigger() __asm__("FUN_08401b18");
    int isInState(int s) __asm__("FUN_08401024");
    void transition(int p, int f, int t) __asm__("FUN_084014f0");
    char m_pad[76];
    int m_state;
    int m_inAction;
};
void CGMmePlaybackSkipFSM2::trigger()
{
    CHBTrace trace(&s_CGMmePlaybackSkipFSM2_tr);
    trace.info(s_CGMmePlaybackSkipFSM2_s0, s_CGMmePlaybackSkipFSM2_s1);
    if (m_state == 9) {
        hbAssertFailed(666, s_CGMmePlaybackSkipFSM2_file);
    } else if (m_inAction) {
        CHBFormatString msg(s_CGMmePlaybackSkipFSM2_f0, s_CGMmePlaybackSkipFSM2_f1, s_CGMmePlaybackSkipFSM2_s1);
        hbErrorMsg(669, s_CGMmePlaybackSkipFSM2_file, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(0, 2, 3);
            } else if (isInState(7)) {
                transition(0, 7, 8);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(s_CGMmePlaybackSkipFSM2_u, s_CGMmePlaybackSkipFSM2_names[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}
