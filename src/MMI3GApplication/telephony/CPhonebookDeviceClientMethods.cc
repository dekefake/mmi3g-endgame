/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPhonebookStorageList {
public:
    int m_0;
};

class CPhonebookDeviceClient {
public:
    CPhonebookStorageList &getStorages() __asm__("FUN_089a0f84");

private:
    int m_0[8];
    CPhonebookStorageList m_storages;
};

CPhonebookStorageList &CPhonebookDeviceClient::getStorages()
{
    return m_storages;
}
