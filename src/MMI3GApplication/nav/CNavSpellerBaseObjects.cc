/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CNavSpellerBase=0x09578df4 _ZN15CNavSpellerBaseD1Ev=0x085a4044 _ZN15CNavSpellerBaseD0Ev=0x085a405c _ZdlPv=0x0807e414 _ZN15CNavSpellerBaseD2Ev=0x085a402c */

#pragma interface

class CNavSpellerBase {
public:
    virtual ~CNavSpellerBase();
};

CNavSpellerBase::~CNavSpellerBase()
{
}
