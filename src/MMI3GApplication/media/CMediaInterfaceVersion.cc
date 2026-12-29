/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CInterfaceVersionC1Ett=0x08084d62 */

#include "CInterfaceVersion.h"

class CMlDeviceInfo {
public:
    CInterfaceVersion getInterfaceVersion() __asm__("FUN_085dcd30");
};

class CPMMEMediaRecorderPresCtrl {
public:
    CInterfaceVersion getInterfaceVersion() __asm__("FUN_08774178");
};

class CPMMEPlayerDBLCtrl {
public:
    CInterfaceVersion getInterfaceVersion() __asm__("FUN_087aa8d0");
};

class CPMMEPlayerPresCtrl {
public:
    CInterfaceVersion getInterfaceVersion() __asm__("FUN_0877c5f4");
};

class CSGExternalMediaPlayerDevCtrl {
public:
    CInterfaceVersion getInterfaceVersion() __asm__("FUN_0844977c");
};

class CSGMediaDetectorStub {
public:
    CInterfaceVersion getInterfaceVersion() __asm__("FUN_08467d14");
};

CInterfaceVersion CMlDeviceInfo::getInterfaceVersion()
{
    return CInterfaceVersion(1, 0);
}

CInterfaceVersion CPMMEMediaRecorderPresCtrl::getInterfaceVersion()
{
    return CInterfaceVersion(4, 2);
}

CInterfaceVersion CPMMEPlayerDBLCtrl::getInterfaceVersion()
{
    return CInterfaceVersion(0, 1);
}

CInterfaceVersion CPMMEPlayerPresCtrl::getInterfaceVersion()
{
    return CInterfaceVersion(0, 2);
}

CInterfaceVersion CSGExternalMediaPlayerDevCtrl::getInterfaceVersion()
{
    return CInterfaceVersion(0, 1);
}

CInterfaceVersion CSGMediaDetectorStub::getInterfaceVersion()
{
    return CInterfaceVersion(0, 1);
}
