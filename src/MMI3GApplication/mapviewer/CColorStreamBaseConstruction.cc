/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CColorStreamBase=0x099f0648 _ZN16CColorStreamBaseC2Ev=0x0924545c */

#pragma interface

class CColorStreamBase {
public:
    CColorStreamBase();
    virtual ~CColorStreamBase();
};

CColorStreamBase::CColorStreamBase()
{
}
