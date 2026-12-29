/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CDTCPSetupStub=0x0996ef08 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN14CDTCPSetupStubC2Ev=0x08fd1e08 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CDTCPSetupStub : public CHBStubBase {
public:
    CDTCPSetupStub();
    virtual ~CDTCPSetupStub();
};

extern const char textSGDTCPSetup[] __asm__("s_0996ef50");

CDTCPSetupStub::CDTCPSetupStub()
    : CHBStubBase(textSGDTCPSetup, 10)
{
}
