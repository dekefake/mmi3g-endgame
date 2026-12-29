/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CNdrServiceStub=0x09554b64 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN15CNdrServiceStubC2Ev=0x085426bc */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CNdrServiceStub : public CHBStubBase {
public:
    CNdrServiceStub();
    virtual ~CNdrServiceStub();
};

extern const char textNdrService[] __asm__("s_09554b94");

CNdrServiceStub::CNdrServiceStub()
    : CHBStubBase(textNdrService, 4)
{
}
