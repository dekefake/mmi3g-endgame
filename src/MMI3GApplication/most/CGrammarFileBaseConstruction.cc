/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CMostStringItemObject=0x093d850c _ZN21CMostStringItemObjectD1Ev=0x0809b410 _ZN21CMostStringItemObjectD0Ev=0x0809b428 _ZdlPv=0x0807e414 _ZN21CMostStringItemObjectD2Ev=0x0809b3e0 _ZTV16CGrammarFileBase=0x093d852c _ZN16CGrammarFileBaseD1Ev=0x0809b474 _ZN16CGrammarFileBaseD0Ev=0x0809b48c _ZN16CGrammarFileBaseD2Ev=0x0809b444 */

#pragma interface

class CGrammarFileBase {
public:
    virtual ~CGrammarFileBase();
};

class CMostStringItemObject {
public:
    virtual ~CMostStringItemObject();
};

CMostStringItemObject::~CMostStringItemObject()
{
}

CGrammarFileBase::~CGrammarFileBase()
{
}
