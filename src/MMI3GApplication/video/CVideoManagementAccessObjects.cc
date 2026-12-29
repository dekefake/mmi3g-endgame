/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CVideoManagementAccess=0x095108f8 _ZN22CVideoManagementAccessD1Ev=0x08427368 _ZN22CVideoManagementAccessD0Ev=0x08427380 _ZdlPv=0x0807e414 _ZN22CVideoManagementAccessD2Ev=0x08427350 */

#pragma interface

class CVideoManagementAccess {
public:
    virtual ~CVideoManagementAccess();
};

CVideoManagementAccess::~CVideoManagementAccess()
{
}
