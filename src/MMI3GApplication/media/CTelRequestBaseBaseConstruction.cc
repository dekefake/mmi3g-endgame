/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CTelRequestBaseBase=0x09524474 _ZN15CTTSRequestBaseD2Ev=0x084864d8 _ZN19CTelRequestBaseBaseD2Ev=0x0848f32c */

#pragma interface

class CTTSRequestBase {
public:
    virtual ~CTTSRequestBase();
};

class CTelRequestBaseBase : public CTTSRequestBase {
public:
    virtual ~CTelRequestBaseBase();
};

CTelRequestBaseBase::~CTelRequestBaseBase()
{
}
