/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z8setPhasei=0x082adaac */

extern const char setPhaseName[] __asm__("s_09461ec0");
void setPhase(const char *caller, int phase, const char *comment) __asm__("FUN_082ada00");

struct SGuidancePhaseState {
    int m_0[161];
    int m_644;
};

struct SGuidanceData {
    int m_0;
    SGuidancePhaseState *m_4;
};

extern SGuidanceData guidanceData __asm__("d_09cc74e0");

void setPhase(int phase)
{
    guidanceData.m_4->m_644 = phase;
    setPhase(setPhaseName, phase, 0);
}
