/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CHBParameter=0x093d8b38 _ZN12CHBParameterD1Ev=0x0809e1d0 _ZN12CHBParameterD0Ev=0x0809e1e8 _ZdlPv=0x0807e414 */

#pragma interface

class CHBParameter {
public:
    virtual ~CHBParameter();
};

CHBParameter::~CHBParameter()
{
}
