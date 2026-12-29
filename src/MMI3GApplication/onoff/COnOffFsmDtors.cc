/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CDTCPTimerD1Ev=0x08094ab4 _ZN10CPOnOffFSMD0Ev=0x088ebe58 _ZN21CPOnOffFSMPrimaryBaseD2Ev=0x080857fc _ZN23CPOnOffFSMSecondaryBaseD2Ev=0x088ebe2c _ZTV10CPOnOffFSM=0x096b07b8 _ZdlPv=0x0807e414 */
#pragma interface
class CPOnOffFSMPrimaryBase {
public:
    virtual ~CPOnOffFSMPrimaryBase();
    virtual void slotA();
    virtual void slotB();
    int m_pad[3];
};

class CPOnOffFSMSecondaryBase {
public:
    virtual ~CPOnOffFSMSecondaryBase();
    void baseCleanupA() __asm__("FUN_088ebcc4");
};

class CDTCPTimer {
public:
    ~CDTCPTimer();
    int m_data;
};

class CPOnOffFSM : public CPOnOffFSMPrimaryBase, public CPOnOffFSMSecondaryBase {
public:
    virtual ~CPOnOffFSM();
private:
    int m_padA[40];
    CDTCPTimer m_fieldA;
    int m_padB[4];
    CDTCPTimer m_fieldB;
};

CPOnOffFSM::~CPOnOffFSM()
{
    baseCleanupA();
}
