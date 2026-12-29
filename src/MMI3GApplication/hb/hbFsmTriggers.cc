/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo s_CGEngineeringFSM_tr __asm__("d_09cd8e70");
extern const char *const s_CGEngineeringFSM_names[] __asm__("d_094914a8");
extern const char s_CGEngineeringFSM_s0[] __asm__("s_09490e60");
extern const char s_CGEngineeringFSM_s1[] __asm__("s_09490eac");
extern const char s_CGEngineeringFSM_file[] __asm__("s_09490d08");
extern const char s_CGEngineeringFSM_f0[] __asm__("s_09490d84");
extern const char s_CGEngineeringFSM_f1[] __asm__("s_09490db8");
extern const char s_CGEngineeringFSM_t0[] __asm__("s_09490c8c");
extern const char s_CGEngineeringFSM_t1[] __asm__("s_09490cac");
extern const char s_CGEngineeringFSM_t2[] __asm__("s_09490dcc");
extern const char s_CGEngineeringFSM_u[] __asm__("s_09490df4");
class CGEngineeringFSM {
public:
    void trigger(int a1) __asm__("FUN_0834e1d4");
    int isInState(int s) __asm__("FUN_0834da80");
    char m_pad0[32];
    char *m_owner;
    char m_pad1[36];
    int m_state;
    int m_inAction;
};
void CGEngineeringFSM::trigger(int a1)
{
    CHBTrace trace(&s_CGEngineeringFSM_tr);
    trace.info(s_CGEngineeringFSM_s0, s_CGEngineeringFSM_s1);
    if (m_state == 8) {
        hbAssertFailed(2250, s_CGEngineeringFSM_file);
    } else if (m_inAction) {
        CHBFormatString msg(s_CGEngineeringFSM_f0, s_CGEngineeringFSM_f1, s_CGEngineeringFSM_s1);
        hbErrorMsg(2253, s_CGEngineeringFSM_file, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(5)) {
                trace.info(s_CGEngineeringFSM_t2, s_CGEngineeringFSM_t1, s_CGEngineeringFSM_t1, s_CGEngineeringFSM_t0);
                (*(void (**)(char *, int))(*(char **)m_owner + 92))(m_owner, a1);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(s_CGEngineeringFSM_u, s_CGEngineeringFSM_names[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}
