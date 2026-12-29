/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLCurrentDevices;
class CASWDownloadCtrlDataContainer;

class CACtrlSoftwareDownloadData {
public:
    void base12Slot5() __asm__("FUN_086c95f0");

    int m_0;
};

class CACtrlSoftwareDownload {
public:
    void base12Slot5() __asm__("FUN_08669a24");
    CASWDLCurrentDevices *currentDevices() const __asm__("FUN_08669dac");

    int m_0[35];
    CASWDownloadCtrlDataContainer *m_140;
    int m_144[23];
    CACtrlSoftwareDownloadData m_236;
};

class CASWDownloadCtrlDataContainer {
public:
    CASWDLCurrentDevices *downloadQueue() __asm__("FUN_08678118");
    void deleteCache() __asm__("FUN_086781a4");
};

class CSPHPersistenceData {
public:
    void append(const unsigned char &value) __asm__("FUN_0832bf24");

    int m_0;
};

class CSwdlCodeVector {
public:
    void append(const unsigned char &value) __asm__("FUN_0866e008");

    int m_0;
    CSPHPersistenceData m_4;
};

void CACtrlSoftwareDownload::base12Slot5()
{
    m_236.base12Slot5();
    m_140->deleteCache();
}

CASWDLCurrentDevices *CACtrlSoftwareDownload::currentDevices() const
{
    return m_140->downloadQueue();
}

void CSwdlCodeVector::append(const unsigned char &value)
{
    m_4.append(value);
}
