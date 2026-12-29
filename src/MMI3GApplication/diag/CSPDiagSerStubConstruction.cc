/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CSPDiagSerStub=0x0959a298 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN14CSPDiagSerStubC2Ev=0x085f2e98 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CSPDiagSerStub : public CHBStubBase {
public:
    CSPDiagSerStub();
    virtual ~CSPDiagSerStub();

private:
    int m_112;
};

extern const char textSPDiagSer[] __asm__("s_0959a2d8");

CSPDiagSerStub::CSPDiagSerStub()
    : CHBStubBase(textSPDiagSer, 8)
{
    m_112 = 0;
}
