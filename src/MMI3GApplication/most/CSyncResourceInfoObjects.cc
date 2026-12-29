/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CSyncResourceInfo=0x099827dc _ZN17CSyncResourceInfoD1Ev=0x090433d8 _ZN17CSyncResourceInfoD0Ev=0x090433f0 _ZdlPv=0x0807e414 */

#pragma interface

class CSyncResourceInfo {
public:
    virtual ~CSyncResourceInfo();
};

CSyncResourceInfo::~CSyncResourceInfo()
{
}
