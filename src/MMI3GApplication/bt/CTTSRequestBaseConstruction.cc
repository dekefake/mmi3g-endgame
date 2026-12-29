/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CTTSRequestBase=0x09521cec _ZN15CTTSRequestBaseD1Ev=0x084864f0 _ZN15CTTSRequestBaseD0Ev=0x08486508 _ZdlPv=0x0807e414 */

#pragma interface

class CTTSRequestBase {
public:
    virtual ~CTTSRequestBase();
};

CTTSRequestBase::~CTTSRequestBase()
{
}
