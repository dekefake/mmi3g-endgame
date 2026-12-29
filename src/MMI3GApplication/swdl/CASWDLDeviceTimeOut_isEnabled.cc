/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSwdlStringC1EPKc=0x08609af8 _ZN11CSwdlStringD1Ev=0x08609ae0 */
#include "CASWDLDeviceTimeOut.h"
#include "CASWDownloadCtrlDataContainer.h"

extern const char textEnableMaxTime[] __asm__("s_095c8a0c");

bool CASWDLDeviceTimeOut::isEnabled()
{
    const CSwdlMetaInfo *metaInfo = CASWDownloadCtrlDataContainer::instance()->metaInfo();
    CSwdlString swdlString(textEnableMaxTime);
    bool hasKey = metaInfo->hasKey(swdlString);
    return hasKey;
}
