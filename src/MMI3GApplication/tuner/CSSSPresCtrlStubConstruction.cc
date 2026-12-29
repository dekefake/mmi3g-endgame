/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CSSSPresCtrlStub=0x099d9a94 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN14CNavStringListC1Ev=0x080642b0 _ZN16CSSSPresCtrlStubC2Ev=0x091afaf0 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CSSSPresCtrlStub : public CHBStubBase {
public:
    CSSSPresCtrlStub();
    virtual ~CSSSPresCtrlStub();

private:
    CNavStringList m_112;
    int m_116[3];
    int m_128;
    int m_132;
};

extern const char textSPHSSS[] __asm__("s_099d9acc");

CSSSPresCtrlStub::CSSSPresCtrlStub()
    : CHBStubBase(textSPHSSS, 6)
{
    m_128 = 0;
    m_132 = 0;
}
