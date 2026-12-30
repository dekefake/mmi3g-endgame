/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CASWDLFileCopyManager.h"

CASWDownloadCtrlDataContainer *containerInstance() __asm__("FUN_08681224");
int currentMedium(CASWDownloadCtrlDataContainer *container) __asm__("FUN_086751f8");
int updateMedium(CASWDownloadCtrlDataContainer *container) __asm__("FUN_08675274");

struct SCopyInfo {
    int m_0[109];
    int m_isHardwareChecked;
};

int CASWDLFileCopyManager::isHardwareSupported(const CASWDLFileCopyInfo &info)
{
    if (!((const SCopyInfo &)info).m_isHardwareChecked)
        return 1;
    CASWDownloadCtrlDataContainer *container = containerInstance();
    return currentMedium(container) != updateMedium(container);
}
