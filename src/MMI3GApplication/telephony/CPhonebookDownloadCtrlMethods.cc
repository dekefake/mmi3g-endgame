/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTelephonyPhone;

class CPhoneStorages {
public:
    int m_0;
};

class CPhonebookStorageProtocols {
public:
    int m_0;
};

class CPhoneStorageOwner {
public:
    CPhoneStorages *storages() __asm__("FUN_089a27ea");
    CPhonebookStorageProtocols &protocols() __asm__("FUN_089a2812");

    int m_0[164];
    CPhoneStorages m_storages;
    int m_660[17];
    CPhonebookStorageProtocols m_protocols;
};

class CPhonebookBluetoothClient {
public:
    int m_0;
};

class CPhonebookConnectionInfo {
public:
    int m_0;
};

class CPhonebookDownloadCtrlFSM {
public:
    int m_0;
};

class CProfileManagerClient {
public:
    int m_0;
};

class CPhonebookStorageDeviceList {
public:
    int m_0;
};

class CPhonebookDownloadCtrl {
public:
    CPhonebookDownloadCtrlFSM &getFSM() __asm__("FUN_089a26f0");
    CTelephonyPhone *getPhone() __asm__("FUN_089a279c");
    CProfileManagerClient &getProfileManager() __asm__("FUN_089a27ae");
    CPhonebookBluetoothClient &getBluetooth() __asm__("FUN_089a27c2");
    CPhonebookStorageDeviceList &getAvailableStorages() __asm__("FUN_089a27fe");
    CPhonebookConnectionInfo &getConnectionInfo() __asm__("FUN_089a2826");

    int m_0[31];
    CTelephonyPhone *m_phone;
    int m_128[33];
    CPhonebookDownloadCtrlFSM m_fsm;
    int m_264[61];
    CProfileManagerClient m_profileManager;
    int m_512[11];
    CPhonebookBluetoothClient m_bluetooth;
    int m_560[28];
    CPhonebookStorageDeviceList m_availableStorages;
    int m_676[4];
    CPhonebookConnectionInfo m_connectionInfo;
};

class CTelPhonebookDownloadData {
public:
    void trigger() __asm__("FUN_0921f214");

    int m_0;
};

class CTelPhonebookDownload {
public:
    void start() __asm__("FUN_089a2888");

    int m_0[65];
    CTelPhonebookDownloadData m_260;
};

CPhonebookDownloadCtrlFSM &CPhonebookDownloadCtrl::getFSM()
{
    return m_fsm;
}

CTelephonyPhone *CPhonebookDownloadCtrl::getPhone()
{
    return m_phone;
}

CProfileManagerClient &CPhonebookDownloadCtrl::getProfileManager()
{
    return m_profileManager;
}

CPhonebookBluetoothClient &CPhonebookDownloadCtrl::getBluetooth()
{
    return m_bluetooth;
}

CPhoneStorages *CPhoneStorageOwner::storages()
{
    return &m_storages;
}

CPhonebookStorageDeviceList &CPhonebookDownloadCtrl::getAvailableStorages()
{
    return m_availableStorages;
}

CPhonebookStorageProtocols &CPhoneStorageOwner::protocols()
{
    return m_protocols;
}

CPhonebookConnectionInfo &CPhonebookDownloadCtrl::getConnectionInfo()
{
    return m_connectionInfo;
}

void CTelPhonebookDownload::start()
{
    m_260.trigger();
}
