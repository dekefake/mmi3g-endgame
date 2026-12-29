/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CMaskedAlphaStreamBase=0x099f05a0 _ZN16CColorStreamBaseC2Ev=0x0924545c _ZN22CMaskedAlphaStreamBaseC2Ev=0x092447a8 */

#pragma interface

class CColorStreamBase {
public:
    CColorStreamBase();
    virtual ~CColorStreamBase();
};

class CMaskedAlphaStreamBase : public CColorStreamBase {
public:
    CMaskedAlphaStreamBase();
    virtual ~CMaskedAlphaStreamBase();
};

CMaskedAlphaStreamBase::CMaskedAlphaStreamBase()
{
}
