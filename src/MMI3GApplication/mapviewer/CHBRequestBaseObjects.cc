/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CHBRequestBase=0x093d62f0 _ZN14CHBRequestBaseD1Ev=0x08082594 _ZN14CHBRequestBaseD0Ev=0x080825ac _ZdlPv=0x0807e414 _ZN14CHBRequestBaseD2Ev=0x0808257c */

#pragma interface

class CHBRequestBase {
public:
    virtual ~CHBRequestBase();
};

CHBRequestBase::~CHBRequestBase()
{
}
