/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CGGRFramebuffer=0x09a0f46c _ZN15CGGRFramebufferD1Ev=0x093327a8 _ZN15CGGRFramebufferD0Ev=0x093327c0 _ZdlPv=0x0807e414 */

#pragma interface

class CGGRFramebuffer {
public:
    virtual ~CGGRFramebuffer();
};

CGGRFramebuffer::~CGGRFramebuffer()
{
}
