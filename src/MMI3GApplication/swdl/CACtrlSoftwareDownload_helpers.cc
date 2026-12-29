/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSwdlStringC1EPKc=0x08609af8 _ZN11CSwdlStringD1Ev=0x08609ae0 */
#include "CACtrlSoftwareDownload.h"

extern const char sEmptyCtrlNotify[] __asm__("d_095b3bfc");

class CASWDLCurrentDevicesBlockPos {
public:
    void setBlockPosition(unsigned id, int pos, int posEx) __asm__("FUN_08663f1c");
};

class CSwdlDevicePointerMapSet {
public:
    void set(const unsigned &id, CSwdlDevice *const &device) __asm__("FUN_08670504");
};

class CACtrlSoftwareDownloadExt {
public:
    void processGetBlockStartResult(int handle, int position, unsigned id) __asm__("FUN_086700b4");
    void processGetBlockExStartResult(int handle, int position, unsigned id) __asm__("FUN_0867010c");
    void notifyMmiEvent35() __asm__("FUN_08669b9c");
    void notifyMmiEvent40() __asm__("FUN_08669c08");
    void notifyMmiEvent41() __asm__("FUN_08669c74");
    void notifyMmiEvent42() __asm__("FUN_08669ce0");
    void notifyMmiEvent48() __asm__("FUN_08669d4c");
    void setSecondError(int value) __asm__("FUN_08669b20");
    void setAbortedByUser() __asm__("FUN_08669b40");

    CASWDLCurrentDevicesBlockPos *currentDevices() const __asm__("FUN_08669dac");
    void processGetBlockStartResultCommon(int handle, int position, unsigned id) __asm__("FUN_0866fd20");

private:
    char m_0[124];
    char m_124[16];
    CASWDownloadCtrlDataContainer *m_container;
    char m_144[288];
    int m_isAbortedByUser;
    char m_436[32];
    int m_isSecondError;
};

void CACtrlSoftwareDownloadExt::processGetBlockStartResult(int handle, int position, unsigned id)
{
    currentDevices()->setBlockPosition(id, position, -1);
    processGetBlockStartResultCommon(handle, position, id);
}

void CACtrlSoftwareDownloadExt::processGetBlockExStartResult(int handle, int position, unsigned id)
{
    currentDevices()->setBlockPosition(id, -1, position);
    processGetBlockStartResultCommon(handle, position, id);
}

void CACtrlSoftwareDownloadExt::notifyMmiEvent35()
{
    m_container->mmiControl()->notify(35, 0xffff, CSwdlString(sEmptyCtrlNotify), 0);
}

void CACtrlSoftwareDownloadExt::notifyMmiEvent40()
{
    m_container->mmiControl()->notify(40, 0xffff, CSwdlString(sEmptyCtrlNotify), 0);
}

void CACtrlSoftwareDownloadExt::notifyMmiEvent41()
{
    m_container->mmiControl()->notify(41, 0xffff, CSwdlString(sEmptyCtrlNotify), 0);
}

void CACtrlSoftwareDownloadExt::notifyMmiEvent42()
{
    m_container->mmiControl()->notify(42, 0xffff, CSwdlString(sEmptyCtrlNotify), 0);
}

void CACtrlSoftwareDownloadExt::notifyMmiEvent48()
{
    m_container->mmiControl()->notify(48, 0xffff, CSwdlString(sEmptyCtrlNotify), 0);
}

void CACtrlSoftwareDownloadExt::setSecondError(int value)
{
    m_isSecondError = value;
}

void CACtrlSoftwareDownloadExt::setAbortedByUser()
{
    m_isAbortedByUser = 1;
}

CASWDLCurrentDevices *CACtrlSoftwareDownload::connectedDevices() const
{
    return m_container->currentDevices();
}

void CACtrlSoftwareDownload::setDescription(unsigned id, CSwdlDevice *device)
{
    ((CSwdlDevicePointerMapSet *)&m_descriptions)->set(id, device);
}
