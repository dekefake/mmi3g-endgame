/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CDSIDeviceInfo=0x095d005c _ZN14CDSIDeviceInfoD1Ev=0x086ef588 _ZN14CDSIDeviceInfoD0Ev=0x086ef5a0 _ZdlPv=0x0807e414 */

#pragma interface

class CDSIDeviceInfo {
public:
    virtual ~CDSIDeviceInfo();
};

CDSIDeviceInfo::~CDSIDeviceInfo()
{
}
