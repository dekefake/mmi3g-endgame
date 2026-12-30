/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN9CGDriveIfD1Ev=0x083ca934 _ZN9CGDriveIfD0Ev=0x083ca954 _ZTV9CGDriveIf=0x094f5d68 _ZN17CGDriveFsmHandlerD1Ev=0x083cc494 _ZN17CGDriveFsmHandlerD0Ev=0x083cc4b4 _ZTV17CGDriveFsmHandler=0x094f6658 _ZN16CDriveLoaderInfoD1Ev=0x08f6fa14 _ZN16CDriveLoaderInfoD0Ev=0x08f6f9d8 _ZTV16CDriveLoaderInfo=0x09931460 _ZN20CSGDriveControlStub1D2Ev=0x0844b8f8 _ZN21CGDriveFsmHandlerBaseD2Ev=0x083cdefc _ZN15CSlotStatusListD1Ev=0x0844b764 _ZN13CSlotNameListD1Ev=0x0844b78c */
#include "dvdObjects.h"

CGDriveIf::~CGDriveIf()
{
}

CGDriveFsmHandler::~CGDriveFsmHandler()
{
}

CDriveLoaderInfo::~CDriveLoaderInfo()
{
}
