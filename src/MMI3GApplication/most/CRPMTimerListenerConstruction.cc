/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CRPMTimerListener=0x09984ae4 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN17CRPMTimerListenerC1EP16CRPMTimerManageri=0x0904ae8c _ZN11SMostItem59C1Ev=0x0904af7a _ZTV16CRPMTimerManager=0x09984af8 _ZN20CRPMTimerManagerDataC1Ev=0x0843f818 _ZN21CRPMTimerManagerData2C1Ev=0x0904afe0 _ZN16CRPMTimerManagerC1EP19CRPMTimeoutListener=0x0904aff8 */

#pragma interface

class CRPMTimeoutListener;
class CRPMTimerManager;

class CHBTimerListener {
public:
    CHBTimerListener();
    virtual ~CHBTimerListener();

    int m_4[3];
};

class CRPMTimerListener : public CHBTimerListener {
public:
    CRPMTimerListener(CRPMTimerManager *rpmTimerManager, int value);
    virtual ~CRPMTimerListener();

    CRPMTimerManager *m_16;
    int m_20;
};

class CRPMTimerManagerData {
public:
    CRPMTimerManagerData();

    int m_0;
};

class CRPMTimerManagerData2 {
public:
    CRPMTimerManagerData2();

    int m_0;
};

class CRPMTimerManager {
public:
    CRPMTimerManager(CRPMTimeoutListener *rpmTimeoutListener);
    virtual ~CRPMTimerManager();

    CRPMTimerManagerData m_4;
    int m_8[6];
    CRPMTimerManagerData2 m_32;
    int m_36[6];
    CRPMTimeoutListener *m_60;
};

class SMostItem59 {
public:
    SMostItem59();

    int m_0;
    int m_4;
};

CRPMTimerListener::CRPMTimerListener(CRPMTimerManager *rpmTimerManager, int value)
{
    m_16 = rpmTimerManager;
    m_20 = value;
}

SMostItem59::SMostItem59()
{
    m_0 = 0;
    m_4 = 0;
}

CRPMTimerManager::CRPMTimerManager(CRPMTimeoutListener *rpmTimeoutListener)
{
    m_60 = rpmTimeoutListener;
}
