/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CSPDiagHddStub=0x0959a1cc _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN14CSPDiagHddStubC2Ev=0x085f2660 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSPDiagHddStub : public CHBStubBase {
public:
    CSPDiagHddStub();
    virtual ~CSPDiagHddStub();
};

extern const char textSPDiagHdd[] __asm__("s_0959a1ec");

CSPDiagHddStub::CSPDiagHddStub()
    : CHBStubBase(textSPDiagHdd, 0)
{
}
