/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLUpdateImages {
public:
    int saveInfo(unsigned address) __asm__("FUN_086db2d8");
    int saveToPersistence() __asm__("FUN_086db9a0");
    int processResult() __asm__("FUN_086dddfe");

private:
    short m_0[11];
    short m_processResult;
};

class CASWDownloadCtrlDataContainer {
public:
    int writeMuInfo(unsigned address) __asm__("FUN_0867bcb8");
    int saveMuInfo() __asm__("FUN_0867c5e4");
    static CASWDownloadCtrlDataContainer *instance() __asm__("FUN_08681224");
};

int CASWDLUpdateImages::saveInfo(unsigned address)
{
    return CASWDownloadCtrlDataContainer::instance()->writeMuInfo(address);
}

int CASWDLUpdateImages::saveToPersistence()
{
    return CASWDownloadCtrlDataContainer::instance()->saveMuInfo();
}

int CASWDLUpdateImages::processResult()
{
    return m_processResult;
}
