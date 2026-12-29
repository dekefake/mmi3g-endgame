/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CGRBufferBackendBase=0x09a0a118 _ZN15CGGRFramebufferC2Eii=0x09332770 _ZN20CGRBufferBackendBaseC2Ev=0x092efcd8 */

#pragma interface

class CGGRFramebuffer {
public:
    CGGRFramebuffer(int value1, int value2);
    virtual ~CGGRFramebuffer();
};

class CGRBufferBackendBase : public CGGRFramebuffer {
public:
    CGRBufferBackendBase();
    virtual ~CGRBufferBackendBase();
};

CGRBufferBackendBase::CGRBufferBackendBase()
    : CGGRFramebuffer(0, 1)
{
}
