/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CLogDevEvent;

class CGAllocLogDevCtrl {
public:
    void handleEvent(CLogDevEvent &) __asm__("FUN_0903ba84");
};

class CPAudi3GAllocateLogDevCtrl : public CGAllocLogDevCtrl {
public:
    void handleEvent(CLogDevEvent *logDevEvent) __asm__("FUN_0874b980");
    static int handle(int, const signed char &value) __asm__("FUN_0874ba38");
    static int update() __asm__("FUN_0874baf0");
    static int update2() __asm__("FUN_0874bb20");
    static int update3() __asm__("FUN_0874bb50");
    static int update4() __asm__("FUN_0874bb80");
    static int update5() __asm__("FUN_0874bbb0");
};

extern const CHBTraceInfo traceCPAudi3GAllocateLogDevCtrl __asm__("d_09cf6d44");

void CPAudi3GAllocateLogDevCtrl::handleEvent(CLogDevEvent *logDevEvent)
{
    CHBTrace trace(&traceCPAudi3GAllocateLogDevCtrl);
    CGAllocLogDevCtrl::handleEvent(*logDevEvent);
}

int CPAudi3GAllocateLogDevCtrl::handle(int, const signed char &value)
{
    int result = 0;
    CHBTrace trace(&traceCPAudi3GAllocateLogDevCtrl);
    if (value == 32)
        result = 1;
    return result;
}

int CPAudi3GAllocateLogDevCtrl::update()
{
    CHBTrace trace(&traceCPAudi3GAllocateLogDevCtrl);
    return 0;
}

int CPAudi3GAllocateLogDevCtrl::update2()
{
    CHBTrace trace(&traceCPAudi3GAllocateLogDevCtrl);
    return 1;
}

int CPAudi3GAllocateLogDevCtrl::update3()
{
    CHBTrace trace(&traceCPAudi3GAllocateLogDevCtrl);
    return 1;
}

int CPAudi3GAllocateLogDevCtrl::update4()
{
    CHBTrace trace(&traceCPAudi3GAllocateLogDevCtrl);
    return 1;
}

int CPAudi3GAllocateLogDevCtrl::update5()
{
    CHBTrace trace(&traceCPAudi3GAllocateLogDevCtrl);
    return 1;
}
