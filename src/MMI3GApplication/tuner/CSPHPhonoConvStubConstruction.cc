/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CSPHPhonoConvStub=0x099d8374 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CSPHPhonoConvStubC1Ev=0x091981ac */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSPHPhonoConvStub : public CHBStubBase {
public:
    CSPHPhonoConvStub();
    virtual ~CSPHPhonoConvStub();
};

extern const char textSPHPhonoConv[] __asm__("s_099d839c");

CSPHPhonoConvStub::CSPHPhonoConvStub()
    : CHBStubBase(textSPHPhonoConv, 2)
{
}
