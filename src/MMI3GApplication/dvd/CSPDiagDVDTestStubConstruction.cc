/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CSPDiagDVDTestStub=0x0959a0c0 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN18CSPDiagDVDTestStubC2Ev=0x085f1384 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[33];
};

class CSPDiagDVDTestStub : public CHBStubBase {
public:
    CSPDiagDVDTestStub();
    virtual ~CSPDiagDVDTestStub();

private:
    int m_136;
    int m_140;
    int m_144;
    int m_148;
    int m_152;
    int m_156;
    int m_160;
    int m_164;
};

extern const char textSPDiagDVDTest[] __asm__("s_0959a110");

CSPDiagDVDTestStub::CSPDiagDVDTestStub()
    : CHBStubBase(textSPDiagDVDTest, 12)
{
    m_136 = 0;
    m_140 = 0;
    m_144 = 0;
    m_148 = 0;
    m_152 = 0;
    m_156 = 0;
    m_160 = 0;
    m_164 = 0;
}
