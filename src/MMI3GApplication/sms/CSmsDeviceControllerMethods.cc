/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIndexList {
public:
    int m_0;
};

class CStorageSwitch {
public:
    int m_0;
};

class CSmsDeviceController {
public:
    CStorageSwitch *storageSwitch() __asm__("FUN_08968066");
    CIndexList &indices() __asm__("FUN_0896807a");

private:
    int m_0[83];
    CStorageSwitch m_storageSwitch;
    int m_336[3];
    CIndexList m_indices;
};

CStorageSwitch *CSmsDeviceController::storageSwitch()
{
    return &m_storageSwitch;
}

CIndexList &CSmsDeviceController::indices()
{
    return m_indices;
}
