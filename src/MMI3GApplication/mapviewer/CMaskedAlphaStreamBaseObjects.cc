/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CMaskedAlphaStreamBase=0x099f05a0 _ZN18CHBColorStreamBaseD2Ev=0x09245474 _ZN22CMaskedAlphaStreamBaseD1Ev=0x092447ec _ZN22CMaskedAlphaStreamBaseD0Ev=0x0924480c _ZdlPv=0x0807e414 _ZN22CMaskedAlphaStreamBaseD2Ev=0x092447cc */

#pragma interface

class CHBColorStreamBase {
public:
    virtual ~CHBColorStreamBase();
};

class CMaskedAlphaStreamBase : public CHBColorStreamBase {
public:
    virtual ~CMaskedAlphaStreamBase();
};

CMaskedAlphaStreamBase::~CMaskedAlphaStreamBase()
{
}
