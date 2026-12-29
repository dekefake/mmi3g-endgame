/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV8CMmeStub=0x0951c13c _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN8CMmeStubD1Ev=0x08453848 _ZN8CMmeStubD0Ev=0x08453868 _ZdlPv=0x0807e414 _ZN8CMmeStubD2Ev=0x08453828 */

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();
};

class CMmeStub : public CHBStubBase {
public:
    virtual ~CMmeStub();
};

CMmeStub::~CMmeStub()
{
}
