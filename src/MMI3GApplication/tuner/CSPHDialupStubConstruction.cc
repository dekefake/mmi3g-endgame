/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CSPHDialupStub=0x099d6070 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN14CSPHDialupStubC2Ev=0x09179008 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSPHDialupStub : public CHBStubBase {
public:
    CSPHDialupStub();
    virtual ~CSPHDialupStub();
};

extern const char textSPHDialup[] __asm__("s_099d60a0");

CSPHDialupStub::CSPHDialupStub()
    : CHBStubBase(textSPHDialup, 4)
{
}
