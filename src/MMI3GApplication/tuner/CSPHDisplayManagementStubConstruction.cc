/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CSPHDisplayManagementStub=0x099d621c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN25CSPHDisplayManagementStubC2Ev=0x0917a4fc */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSPHDisplayManagementStub : public CHBStubBase {
public:
    CSPHDisplayManagementStub();
    virtual ~CSPHDisplayManagementStub();
};

extern const char textSPHDisplayManagement[] __asm__("s_099d62b0");

CSPHDisplayManagementStub::CSPHDisplayManagementStub()
    : CHBStubBase(textSPHDisplayManagement, 29)
{
}
