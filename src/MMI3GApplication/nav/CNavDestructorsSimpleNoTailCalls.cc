/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CGNavDevOnOffSMD1Ev=0x08d96208 _ZN15CNavDevRTSMBaseD2Ev=0x08d84820 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN8CHBTimerD1Ev=0x08094ab4 _ZTV15CGNavDevOnOffSM=0x0984a128 _ZdlPv=0x0807e414 */
#pragma interface

class CGNavDevOnOffSM;
class CHBTimer;
class CHBTimerListener;
class CNavDevRTSMBase;

class CNavDevRTSMBase {
public:
    virtual ~CNavDevRTSMBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();

    int m_4[4];
};

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();
};

class CHBTimer {
public:
    ~CHBTimer();
};

class CGNavDevOnOffSM : public CNavDevRTSMBase, public CHBTimerListener {
public:
    virtual ~CGNavDevOnOffSM();

    int m_24[3];
    CHBTimer m_36;
};

CGNavDevOnOffSM::~CGNavDevOnOffSM()
{
}
