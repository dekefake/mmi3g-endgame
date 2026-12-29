/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTimerD1Ev=0x08094ab4 _ZN10CPOnOffFSMD0Ev=0x088ebe58 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN23CPOnOffFSMSecondaryBaseD2Ev=0x088ebe2c _ZTV10CPOnOffFSM=0x096b07b8 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBTimerListener.h"
#include "CHBTimer.h"

class CPOnOffFSMSecondaryBase {
public:
    virtual ~CPOnOffFSMSecondaryBase();
    void baseCleanupA() __asm__("FUN_088ebcc4");
};

class CPOnOffFSM : public CHBTimerListener, public CPOnOffFSMSecondaryBase {
public:
    virtual ~CPOnOffFSM();
    virtual void slotB();
private:
    int m_padA[40];
    CHBTimer m_fieldA;
    int m_padB;
    CHBTimer m_fieldB;
};

CPOnOffFSM::~CPOnOffFSM()
{
    baseCleanupA();
}
