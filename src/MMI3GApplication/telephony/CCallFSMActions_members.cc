/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09708ed4 */
#include "CHBTrace.h"

class CCallFSMActions;
class CCallFSMActionsItem;
class CCallFSMActionsMember;
class CSPHPersistenceClientBase;

class CCallFSMActions {
public:
    void vf4c() __asm__("FUN_08998bf8");
    void vf54() __asm__("FUN_08998c54");
    void vf50() __asm__("FUN_08998cb0");
    void vf5c() __asm__("FUN_08998d84");
    void vf60() __asm__("FUN_08998de0");
    void vf70() __asm__("FUN_08999034");
    void vf74() __asm__("FUN_08999090");
    void vf7c() __asm__("FUN_089990ec");
    void vf84() __asm__("FUN_08999130");
    void vf14() __asm__("FUN_08999390");
    void vf08() __asm__("FUN_08999428");
    void vf44() __asm__("FUN_08999f34");

    int m_0[2];
    CCallFSMActionsItem *m_8;
};

class CCallFSMActionsMember {
public:
    void doUpdate(int) __asm__("FUN_0898e318");
    void doUpdate2(const int &) __asm__("FUN_091b6ea8");
};

class CSPHPersistenceClientBase {
public:
    void requestReadInt(int nameSpace, long long key) __asm__("FUN_08589018");
};

class CCallFSMActionsItem {
public:
    void setActivationState(const int &state) __asm__("FUN_0897c640");

    int m_0[289];
    CCallFSMActionsMember m_1156;
    int m_1160[543];
    CCallFSMActionsMember m_3332;
    int m_3336[31];
    CSPHPersistenceClientBase m_3460;
};

extern CHBTraceInfo traceCallFSMActions12 __asm__("d_09d07398");
extern CHBTraceInfo traceCallFSMActions10 __asm__("d_09d0741c");
extern CHBTraceInfo traceCallFSMActions11 __asm__("d_09d0747c");
extern CHBTraceInfo traceCallFSMActions9 __asm__("d_09d074b8");
extern CHBTraceInfo traceCallFSMActions8 __asm__("d_09d074c4");
extern CHBTraceInfo traceCallFSMActions7 __asm__("d_09d074d0");
extern CHBTraceInfo traceCallFSMActions6 __asm__("d_09d074dc");
extern CHBTraceInfo traceCallFSMActions5 __asm__("d_09d0750c");
extern CHBTraceInfo traceCallFSMActions4 __asm__("d_09d07518");
extern CHBTraceInfo traceCallFSMActions3 __asm__("d_09d07530");
extern CHBTraceInfo traceCallFSMActions2 __asm__("d_09d0753c");
extern CHBTraceInfo traceCallFSMActions __asm__("d_09d07548");

void CCallFSMActions::vf4c()
{
    CHBTrace trace(&traceCallFSMActions);
    m_8->m_3332.doUpdate2(0);
    m_8->setActivationState(9);
}

void CCallFSMActions::vf54()
{
    CHBTrace trace(&traceCallFSMActions2);
    m_8->m_3332.doUpdate2(1);
    m_8->setActivationState(7);
}

void CCallFSMActions::vf50()
{
    CHBTrace trace(&traceCallFSMActions3);
    m_8->m_3332.doUpdate2(0);
    m_8->setActivationState(10);
}

void CCallFSMActions::vf5c()
{
    CHBTrace trace(&traceCallFSMActions4);
    m_8->m_3332.doUpdate2(0);
    m_8->setActivationState(11);
}

void CCallFSMActions::vf60()
{
    CHBTrace trace(&traceCallFSMActions5);
    m_8->m_3332.doUpdate2(0);
    m_8->setActivationState(1);
}

void CCallFSMActions::vf70()
{
    CHBTrace trace(&traceCallFSMActions6);
    m_8->m_3332.doUpdate2(0);
    m_8->setActivationState(2);
}

void CCallFSMActions::vf74()
{
    CHBTrace trace(&traceCallFSMActions7);
    m_8->m_3332.doUpdate2(0);
    m_8->setActivationState(3);
}

void CCallFSMActions::vf7c()
{
    CHBTrace trace(&traceCallFSMActions8);
    m_8->m_1156.doUpdate(1);
}

void CCallFSMActions::vf84()
{
    CHBTrace trace(&traceCallFSMActions9);
    m_8->m_1156.doUpdate(0);
}

void CCallFSMActions::vf14()
{
    CHBTrace trace(&traceCallFSMActions10);
    m_8->m_3460.requestReadInt(0, 132673);
}

void CCallFSMActions::vf08()
{
    CHBTrace trace(&traceCallFSMActions11);
    m_8->m_3460.requestReadInt(0, 132672);
}

void CCallFSMActions::vf44()
{
    CHBTrace trace(&traceCallFSMActions12);
    trace.info("CTelephonyActionHandlerImpl: HB_REGIONCODE");
    m_8->m_3460.requestReadInt(3, 1114127);
}
