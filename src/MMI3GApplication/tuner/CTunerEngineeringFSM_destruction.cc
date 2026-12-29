/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN20CTunerEngineeringFSMD1Ev=0x0834dc44 _ZN29CGEngineeringFSMSecondaryBaseD2Ev=0x0834dbb0 _ZN8CHBTimerD1Ev=0x08094ab4 _ZTV20CTunerEngineeringFSM=0x09490c34 _ZdlPv=0x0807e414 */
#pragma interface

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();
    virtual void vf00();
    virtual void vf04();

    char m_unused4[12];
};

class CGEngineeringFSMSecondaryBase {
public:
    ~CGEngineeringFSMSecondaryBase();
    virtual void vf00();
    void baseCleanupA() __asm__("FUN_0834da30");

    char m_unused4[60];
};

class CHBTimer {
public:
    ~CHBTimer();

    char m_data[4];
};

class CTunerEngineeringFSM : public CHBTimerListener, public CGEngineeringFSMSecondaryBase {
public:
    virtual ~CTunerEngineeringFSM();

    CHBTimer m_80;
};

CTunerEngineeringFSM::~CTunerEngineeringFSM()
{
    baseCleanupA();
}
