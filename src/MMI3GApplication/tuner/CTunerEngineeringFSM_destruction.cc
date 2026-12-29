/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN20CTunerEngineeringFSMD1Ev=0x0834dc44 _ZN29CGEngineeringFSMSecondaryBaseD2Ev=0x0834dbb0 _ZN8CHBTimerD1Ev=0x08094ab4 _ZTV20CTunerEngineeringFSM=0x09490c34 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBTimer.h"
#include "CHBTimerListener.h"

class CGEngineeringFSMSecondaryBase {
public:
    ~CGEngineeringFSMSecondaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
    void baseCleanupA() __asm__("FUN_0834da30");

    char m_unused4[60];
};

class CTunerEngineeringFSM : public CHBTimerListener, public CGEngineeringFSMSecondaryBase {
public:
    virtual ~CTunerEngineeringFSM();
    virtual void vf04();

    CHBTimer m_80;
};

CTunerEngineeringFSM::~CTunerEngineeringFSM()
{
    baseCleanupA();
}
