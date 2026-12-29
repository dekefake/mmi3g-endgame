/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CSyncResourceInfo=0x099827dc _ZN17CSyncResourceInfoD2Ev=0x090433c0 */

#pragma interface

class CSyncResourceInfo {
public:
    virtual ~CSyncResourceInfo();
};

CSyncResourceInfo::~CSyncResourceInfo()
{
}
