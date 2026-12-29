/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CPackageListener=0x096a6d74 _ZN16CPackageListenerD1Ev=0x088d77c8 _ZN16CPackageListenerD0Ev=0x088d77e0 _ZdlPv=0x0807e414 */

#pragma interface

class CPackageListener {
public:
    virtual ~CPackageListener();
};

CPackageListener::~CPackageListener()
{
}
