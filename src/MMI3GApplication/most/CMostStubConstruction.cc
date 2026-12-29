/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CMostStub=0x0997d3dc _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN9CMostStubD1Ev=0x090324a4 _ZN9CMostStubD0Ev=0x090324c4 _ZdlPv=0x0807e414 _ZN9CMostStubD2Ev=0x09032484 */

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();
};

class CMostStub : public CHBStubBase {
public:
    virtual ~CMostStub();
};

CMostStub::~CMostStub()
{
}
