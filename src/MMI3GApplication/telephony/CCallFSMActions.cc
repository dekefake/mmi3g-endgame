/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CCallFSMActions;
class CCallFSMActionsItem;
class CCallFSMActionsMember;
class CPersistenceClient;

class CCallFSMActions {
public:
    void vf18() __asm__("FUN_089993dc");
    void vf34() __asm__("FUN_08999c7c");

    int m_0[2];
    CCallFSMActionsItem *m_8;
};

class CPersistenceClient {
public:
    void read(int space, unsigned key, int size) __asm__("FUN_0858904c");
};

class CCallFSMActionsMember {
public:
    void doUpdate(int, int) __asm__("FUN_08fb8148");
};

class CCallFSMActionsItem {
public:
    int m_0[255];
    CCallFSMActionsMember m_1020;
    int m_1024[609];
    CPersistenceClient m_3460;
};

extern CHBTraceInfo traceCallFSMActions2 __asm__("d_09d073ec");
extern CHBTraceInfo traceCallFSMActions __asm__("d_09d07410");

void CCallFSMActions::vf18()
{
    CHBTrace trace(&traceCallFSMActions);
    m_8->m_3460.read(3, 1310755, 0);
}

void CCallFSMActions::vf34()
{
    CHBTrace trace(&traceCallFSMActions2);
    m_8->m_1020.doUpdate(-1073741805, 1);
}
