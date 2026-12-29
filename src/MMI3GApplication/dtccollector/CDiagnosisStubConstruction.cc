/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CDiagnosisStub=0x0997cb7c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN14CDiagnosisStubC2Ev=0x0902da20 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CDiagnosisStub : public CHBStubBase {
public:
    CDiagnosisStub();
    virtual ~CDiagnosisStub();
};

extern const char textSGErrorMemoryAppClient[] __asm__("s_0997cba0");

CDiagnosisStub::CDiagnosisStub()
    : CHBStubBase(textSGErrorMemoryAppClient, 1)
{
}
