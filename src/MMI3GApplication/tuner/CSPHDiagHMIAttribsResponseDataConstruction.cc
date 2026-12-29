/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN30CSPHDiagHMIAttribsResponseDataC1Ev=0x09176930 _ZTV22CSPHDiagHMIMethodsStub=0x099d5d70 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN22CSPHDiagHMIMethodsStubC2Ev=0x09176a7c */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSPHDiagHMIAttribsResponseData {
public:
    CSPHDiagHMIAttribsResponseData();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class CSPHDiagHMIMethodsStub : public CHBStubBase {
public:
    CSPHDiagHMIMethodsStub();
    virtual ~CSPHDiagHMIMethodsStub();
};

extern const char textSPHDiagHMIMethods[] __asm__("s_099d5e2c");

CSPHDiagHMIAttribsResponseData::CSPHDiagHMIAttribsResponseData()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}

CSPHDiagHMIMethodsStub::CSPHDiagHMIMethodsStub()
    : CHBStubBase(textSPHDiagHMIMethods, 30)
{
}
