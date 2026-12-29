/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CASWDLSource.h"

class CASWDownloadCtrlDataContainer;
CASWDownloadCtrlDataContainer *dataContainer() __asm__("FUN_08681224");
void setContainerReleasePath(CASWDownloadCtrlDataContainer *container, const CSWString &path) __asm__("FUN_08674ff8");
void setContainerRootPath(CASWDownloadCtrlDataContainer *container, const CSWString &path) __asm__("FUN_08675040");
void setContainerDevice(CASWDownloadCtrlDataContainer *container, int device) __asm__("FUN_086751b8");
int assignPath(CSWString &target, const CSWString &source) __asm__("FUN_08609dd0");

void CASWDLSource::setRootPath(const CSWString &path)
{
    assignPath(m_rootPath, path);
    CASWDownloadCtrlDataContainer *container = dataContainer();
    setContainerReleasePath(container, m_rootPath);
    setContainerRootPath(container, path);
    setContainerDevice(container, m_device);
}
