/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZTV16COnOffFSMHandler=0x096aab30 _ZN13COnOffFSMBaseD2Ev=0x088ebc1c _ZN18CPersistenceClientD2Ev=0x0871a394 _ZN23CPersistencySysListenerD2Ev=0x09030e70 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN10CPOnOffFSMD1Ev=0x088ebed0 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN9CIODeviceD1Ev=0x0807ff4c _ZN16COnOffFSMHandlerD0Ev=0x088e4640 _ZN16COnOffFSMHandlerD1Ev=0x088e47b0 _ZdlPv=0x0807e414 */
#pragma interface

class COnOffFSMBase
{
public:
    virtual ~COnOffFSMBase();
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
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    int m_4;
};

class CPersistenceClient
{
public:
    virtual ~CPersistenceClient();
    virtual void vf08();
    int m_4[3];
};

class CPersistencySysListener
{
public:
    virtual ~CPersistencySysListener();
    virtual void vf08();
    int m_4[3];
};

class CHBTimerListener
{
public:
    virtual ~CHBTimerListener();
    int m_4[3];
};

class CSPHPersistenceProxy
{
public:
    void removeListener(CPersistenceClient *listener) __asm__("FUN_08719618");
    void release() __asm__("FUN_08719590");
};

class COnOffProxy
{
public:
    void release() __asm__("FUN_0876b6c8");
};

class CSPHDisplayManagementSAProxy
{
public:
    void destroy() __asm__("FUN_0917b3e8");
};

class CSGPersistencyAdminProxy
{
public:
    void release() __asm__("FUN_09030460");
};

class CPOnOffFSM
{
public:
    ~CPOnOffFSM();
    int m_0[82];
};

class CHBTimer
{
public:
    ~CHBTimer();
    int m_0[4];
};

class CPersistenceData
{
public:
    ~CPersistenceData();
    int m_0[4];
};

class CIODevice
{
public:
    ~CIODevice();
    int m_0;
};

class COnOffFSMHandler : public COnOffFSMBase,
                         public CPersistenceClient,
                         public CPersistencySysListener,
                         public CHBTimerListener
{
public:
    virtual ~COnOffFSMHandler();
    CPOnOffFSM m_fsm;
    COnOffProxy *m_onOff;
    CSPHPersistenceProxy *m_persistence;
    CSPHDisplayManagementSAProxy *m_display;
    int m_396[2];
    CSGPersistencyAdminProxy *m_admin;
    int m_408[6];
    CHBTimer m_432;
    CHBTimer m_448;
    CHBTimer m_464;
    CHBTimer m_480;
    CHBTimer m_496;
    CHBTimer m_512;
    CHBTimer m_528;
    CHBTimer m_544;
    CHBTimer m_560;
    int m_576[21];
    CPersistenceData m_660;
    CHBTimer m_676;
    CIODevice m_device;
};

COnOffFSMHandler::~COnOffFSMHandler()
{
    COnOffFSMHandler *self = this;
    m_persistence->removeListener(self);
    m_onOff->release();
    m_persistence->release();
    m_display->destroy();
    m_admin->release();
}
