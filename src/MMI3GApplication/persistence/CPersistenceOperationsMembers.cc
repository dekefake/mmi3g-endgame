/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CAmpTriggerC1Eiii=0x08370368 _ZN11CAmpTriggerD1Ev=0x083703a0 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09496fa4 */
#include "CHBTrace.h"

class CAmpTarget;
class CAmpTrigger;
class CAudioMngPersistence;

class CAmpTrigger {
public:
    CAmpTrigger(int, int, int);
    ~CAmpTrigger();

    int m_0[3];
};

class CAmpTarget {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CAudioMngPersistence {
public:
    void vf5c() __asm__("FUN_0836a4c8");
};

CAmpTarget *ampTarget(CAmpTrigger *) __asm__("FUN_0836a484");
extern CHBTraceInfo tracePersistence __asm__("d_09cd918c");

void CAudioMngPersistence::vf5c()
{
    CHBTrace trace(&tracePersistence);
    trace.info("CAudioMngPersistence::processAllProfileDataSent");
    CAmpTrigger ampTrigger(18, 0, 0);
    ampTarget(&ampTrigger)->vf0c();
}
