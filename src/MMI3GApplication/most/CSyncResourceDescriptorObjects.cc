/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CSyncResourceDescriptor=0x099827f8 _ZN23CSyncResourceDescriptorD1Ev=0x090434fc _ZN23CSyncResourceDescriptorD0Ev=0x09043514 _ZdlPv=0x0807e414 */

#pragma interface

class CSyncResourceDescriptor {
public:
    virtual ~CSyncResourceDescriptor();
};

CSyncResourceDescriptor::~CSyncResourceDescriptor()
{
}
