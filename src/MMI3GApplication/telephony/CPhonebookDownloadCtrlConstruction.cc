/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CPhonebookDownloadCtrl=0x0970db38 _ZN26CPhonebookDownloadCtrlDataD1Ev=0x08980f4c _ZN13CPdcDmsClientD1Ev=0x0897c5fc _ZN27CPhonebookDownloadCtrlData2D1Ev=0x089a256c _ZN27CPhonebookDownloadCtrlData3D1Ev=0x0897e38c _ZN11StorageListD1Ev=0x084bea9c _ZN25CPhonebookBluetoothClientD1Ev=0x0897e4e0 _ZN27CPhonebookDownloadCtrlData4D1Ev=0x0897c5d8 _ZN25CPhonebookDownloadCtrlFSMD1Ev=0x0921d8b0 _ZN39CPhonebookDownloadCtrlActionHandlerImplD1Ev=0x0899e41c _ZN12SGDeviceDataD1Ev=0x0897e348 _ZN26CPhonebookDownloadCtrlBaseD2Ev=0x091cac1c _ZN22CPhonebookDownloadCtrlD0Ev=0x089a2b80 _ZdlPv=0x0807e414 */

#pragma interface

class CPdcDmsClient {
public:
    ~CPdcDmsClient();

    int m_0;
};

class CPhonebookBluetoothClient {
public:
    ~CPhonebookBluetoothClient();

    int m_0;
};

class CPhonebookDownloadCtrlBase {
public:
    virtual ~CPhonebookDownloadCtrlBase();

    int m_4[31];
};

class CPhonebookDownloadCtrlData {
public:
    ~CPhonebookDownloadCtrlData();

    int m_0;
};

class CPhonebookDownloadCtrlData2 {
public:
    ~CPhonebookDownloadCtrlData2();

    int m_0;
};

class CPhonebookDownloadCtrlData3 {
public:
    ~CPhonebookDownloadCtrlData3();

    int m_0;
};

class StorageList {
public:
    ~StorageList();

    int m_0;
};

class CPhonebookDownloadCtrlData4 {
public:
    ~CPhonebookDownloadCtrlData4();

    int m_0;
};

class CPhonebookDownloadCtrlFSM {
public:
    ~CPhonebookDownloadCtrlFSM();

    int m_0;
};

class CPhonebookDownloadCtrlActionHandlerImpl {
public:
    ~CPhonebookDownloadCtrlActionHandlerImpl();

    int m_0;
};

class SGDeviceData {
public:
    ~SGDeviceData();

    int m_0;
};

class CPhonebookDownloadCtrl : public CPhonebookDownloadCtrlBase {
public:
    virtual ~CPhonebookDownloadCtrl();

private:
    SGDeviceData m_128;
    int m_132[13];
    SGDeviceData m_184;
    int m_188[14];
    CPhonebookDownloadCtrlActionHandlerImpl m_244;
    int m_248[3];
    CPhonebookDownloadCtrlFSM m_fsm;
    int m_264[61];
    CPhonebookDownloadCtrlData4 m_profileManager;
    int m_512[11];
    CPhonebookBluetoothClient m_bluetooth;
    int m_560[24];
    StorageList m_656;
    int m_660[3];
    CPhonebookDownloadCtrlData3 m_availableStorages;
    int m_676[4];
    CPhonebookDownloadCtrlData2 m_connectionInfo;
    int m_696[2];
    CPdcDmsClient m_704;
    int m_708[5];
    CPhonebookDownloadCtrlData m_728;
};

CPhonebookDownloadCtrl::~CPhonebookDownloadCtrl()
{
}
