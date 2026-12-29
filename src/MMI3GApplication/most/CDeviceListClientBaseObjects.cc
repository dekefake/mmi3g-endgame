/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CDeviceListClientBase=0x09981c00 _ZN21CDeviceListClientBaseD1Ev=0x0904165c _ZN21CDeviceListClientBaseD0Ev=0x09041674 _ZdlPv=0x0807e414 */

#pragma interface

class CDeviceListClientBase {
public:
    virtual ~CDeviceListClientBase();
};

CDeviceListClientBase::~CDeviceListClientBase()
{
}
