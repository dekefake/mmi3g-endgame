/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CInterfaceVersionC1Ettt=0x08084d2c */

#include "CInterfaceVersion.h"

class CTVTunerPresCtrl {
public:
    CInterfaceVersion getVersion() __asm__("FUN_089af0d0");
};

CInterfaceVersion CTVTunerPresCtrl::getVersion()
{
    return CInterfaceVersion(5, 1, 0);
}
