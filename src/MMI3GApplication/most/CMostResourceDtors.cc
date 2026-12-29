/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN12CDTCPJobListD1Ev=0x0805f374 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN14CtemicscpMutexD1Ev=0x08084844 _ZN15CGGenLogDevCtrlD0Ev=0x0903d674 _ZN15CGGenLogDevCtrlD1Ev=0x0903d700 _ZN22CGGenLogDevCtrlMemberAD1Ev=0x0903d0ec _ZN25CHBCentralResourceManagerD0Ev=0x09047058 _ZN25CHBCentralResourceManagerD1Ev=0x0904710c _ZN26CGGenLogDevCtrlPrimaryBaseD2Ev=0x080b43a4 _ZN28CGGenLogDevCtrlSecondaryBaseD2Ev=0x08084bf8 _ZN29CtemicbluetoothmostdeviceCtrlD0Ev=0x089d9ebc _ZN29CtemicphonebookmostdeviceCtrlD0Ev=0x089db4dc _ZN32CHBCentralResourceManagerMemberAD1Ev=0x09046f74 _ZN32CHBCentralResourceManagerMemberBD1Ev=0x0904a9a0 _ZN32CHBCentralResourceManagerMemberCD1Ev=0x09047034 _ZN32CHBCentralResourceManagerMemberFD1Ev=0x0904b124 _ZN36CHBCentralResourceManagerQuinaryBaseD2Ev=0x09042820 _ZN40CtemicbluetoothmostdeviceCtrlPrimaryBaseD2Ev=0x089ed970 _ZN40CtemicphonebookmostdeviceCtrlPrimaryBaseD2Ev=0x089ed970 _ZTV15CGGenLogDevCtrl=0x099807fc _ZTV25CHBCentralResourceManager=0x099833ec _ZTV29CtemicbluetoothmostdeviceCtrl=0x09723754 _ZTV29CtemicphonebookmostdeviceCtrl=0x09724114 _ZTV27CtemicBluetoothEventHandler=0x097237e8 _ZN27CtemicBluetoothEventHandlerD1Ev=0x089d9e3c _ZTV23CtemicPhoneEventHandler=0x097255fc _ZN23CtemicPhoneEventHandlerD1Ev=0x089dfa08 _ZdlPv=0x0807e414 */
#pragma interface

void detach_0808fecc(void *obj, void *p0) __asm__("FUN_0808fecc");
class CtemicbluetoothmostdeviceCtrlPrimaryBase {
public:
    virtual ~CtemicbluetoothmostdeviceCtrlPrimaryBase();
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
    virtual void slotH();
    virtual void slotI();
    virtual void slotJ();
    virtual void slotK();
    virtual void slotL();
    virtual void slotM();
    virtual void slotN();
    virtual void slotO();
    int m_pad[3];
};

class CtemicbluetoothmostdeviceCtrlSecondaryBase {
public:
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    int m_pad[3];
};

class CtemicbluetoothmostdeviceCtrlTertiaryBase {
public:
    virtual void slotA();
};

class CtemicbluetoothmostdeviceCtrl : public CtemicbluetoothmostdeviceCtrlPrimaryBase, public CtemicbluetoothmostdeviceCtrlSecondaryBase, public CtemicbluetoothmostdeviceCtrlTertiaryBase {
public:
    virtual ~CtemicbluetoothmostdeviceCtrl();
private:
    void *m_fieldA;
};

CtemicbluetoothmostdeviceCtrl::~CtemicbluetoothmostdeviceCtrl()
{
    detach_0808fecc(m_fieldA, this);
}

class CtemicphonebookmostdeviceCtrlPrimaryBase {
public:
    virtual ~CtemicphonebookmostdeviceCtrlPrimaryBase();
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
    virtual void slotH();
    virtual void slotI();
    virtual void slotJ();
    virtual void slotK();
    virtual void slotL();
    virtual void slotM();
    virtual void slotN();
    int m_pad[3];
};

class CtemicphonebookmostdeviceCtrlSecondaryBase {
public:
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    int m_pad[3];
};

class CtemicphonebookmostdeviceCtrlTertiaryBase {
public:
    virtual void slotA();
};

class CtemicscpMutex {
public:
    ~CtemicscpMutex();
    int m_data;
};

class CtemicphonebookmostdeviceCtrl : public CtemicphonebookmostdeviceCtrlPrimaryBase, public CtemicphonebookmostdeviceCtrlSecondaryBase, public CtemicphonebookmostdeviceCtrlTertiaryBase {
public:
    virtual ~CtemicphonebookmostdeviceCtrl();
private:
    void *m_fieldA;
    int m_padA[14];
    CtemicscpMutex m_fieldB;
};

CtemicphonebookmostdeviceCtrl::~CtemicphonebookmostdeviceCtrl()
{
    detach_0808fecc(m_fieldA, this);
}

class CGGenLogDevCtrlPrimaryBase {
public:
    virtual ~CGGenLogDevCtrlPrimaryBase();
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
    virtual void slotH();
    virtual void slotI();
    virtual void slotJ();
    virtual void slotK();
    int m_pad[3];
};

class CGGenLogDevCtrlSecondaryBase {
public:
    virtual ~CGGenLogDevCtrlSecondaryBase();
};

class CGGenLogDevCtrlMemberA {
public:
    ~CGGenLogDevCtrlMemberA();
    int m_data;
};

class CMostPayload {
public:
    ~CMostPayload();
    int m_data;
};

class CDTCPJobList {
public:
    ~CDTCPJobList();
    int m_data;
};

class CGGenLogDevCtrl : public CGGenLogDevCtrlPrimaryBase, public CGGenLogDevCtrlSecondaryBase {
public:
    virtual ~CGGenLogDevCtrl();
    void cleanupA() __asm__("FUN_0903d3c4");
private:
    int m_padA[6];
    CGGenLogDevCtrlMemberA m_fieldA;
    int m_padB[6];
    CGGenLogDevCtrlMemberA m_fieldB;
    int m_padC[12];
    CMostPayload m_fieldC;
    int m_padD[7];
    CDTCPJobList m_fieldD;
};

CGGenLogDevCtrl::~CGGenLogDevCtrl()
{
    cleanupA();
}

class CHBCentralResourceManagerPrimaryBase {
public:
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
    virtual void slotH();
    virtual void slotI();
    virtual void slotJ();
    virtual void slotK();
    virtual void slotL();
    virtual void slotM();
    virtual void slotN();
    virtual void slotO();
    virtual void slotP();
    virtual void slotQ();
    virtual void slotR();
    virtual void slotS();
};

class CHBCentralResourceManagerSecondaryBase {
public:
    virtual void slotA();
};

class CHBCentralResourceManagerTertiaryBase {
public:
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
    virtual void slotH();
};

class CHBCentralResourceManagerQuaternaryBase {
public:
    virtual void slotA();
};

class CHBCentralResourceManagerQuinaryBase {
public:
    virtual ~CHBCentralResourceManagerQuinaryBase();
};

class CHBCentralResourceManagerMemberA {
public:
    ~CHBCentralResourceManagerMemberA();
    int m_data;
};

class CHBCentralResourceManagerMemberB {
public:
    ~CHBCentralResourceManagerMemberB();
    int m_data;
};

class CHBCentralResourceManagerMemberC {
public:
    ~CHBCentralResourceManagerMemberC();
    int m_data;
};

class CTmcIdList {
public:
    ~CTmcIdList();
    int m_data;
};

class CHBCentralResourceManagerMemberF {
public:
    ~CHBCentralResourceManagerMemberF();
    int m_data;
};

class CHBCentralResourceManager : public CHBCentralResourceManagerPrimaryBase, public CHBCentralResourceManagerSecondaryBase, public CHBCentralResourceManagerTertiaryBase, public CHBCentralResourceManagerQuaternaryBase, public CHBCentralResourceManagerQuinaryBase {
public:
    virtual ~CHBCentralResourceManager();
private:
    int m_padA[4];
    CHBCentralResourceManagerMemberA m_fieldA;
    int m_padB[6];
    CHBCentralResourceManagerMemberB m_fieldB;
    int m_padC[6];
    CHBCentralResourceManagerMemberC m_fieldC;
    int m_padD[6];
    CTmcIdList m_fieldD;
    int m_padE[3];
    CDTCPJobList m_fieldE;
    int m_padF[3];
    int m_fieldF;
    int m_fieldG;
    CHBCentralResourceManagerMemberF m_fieldH;
};

CHBCentralResourceManager::~CHBCentralResourceManager()
{
    m_fieldF = 0;
    m_fieldG = 0;
}

class CtemicBluetoothEventHandler {
public:
    virtual ~CtemicBluetoothEventHandler();
};

class CtemicPhoneEventHandler {
public:
    virtual ~CtemicPhoneEventHandler();
};

class CMostWindowHost {
public:
    int getSlotState() const __asm__("FUN_0923be04");

private:
    char m_pad0[200];
    int m_slotState;
};

CtemicBluetoothEventHandler::~CtemicBluetoothEventHandler()
{
}

CtemicPhoneEventHandler::~CtemicPhoneEventHandler()
{
}

int CMostWindowHost::getSlotState() const
{
    return m_slotState;
}
