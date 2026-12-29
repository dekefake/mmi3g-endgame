/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CSPHSDARSTunerEngineeringStub=0x099d8f80 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CSDARSFrequenciesC1Ev=0x0907addc _ZN33CSPHSDARSTunerEngineeringStubDataC1Ev=0x0907adf2 _ZN34CSPHSDARSTunerEngineeringStubData2C1Ev=0x091a2cd8 _ZN29CSPHSDARSTunerEngineeringStubC2Ev=0x091a2dec */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CSDARSFrequencies {
public:
    CSDARSFrequencies();

    int m_0;
};

class CSPHSDARSTunerEngineeringStubData {
public:
    CSPHSDARSTunerEngineeringStubData();

    int m_0;
};

class CSPHSDARSTunerEngineeringStubData2 {
public:
    CSPHSDARSTunerEngineeringStubData2();

    int m_0;
};

class CSPHSDARSTunerEngineeringStub : public CHBStubBase {
public:
    CSPHSDARSTunerEngineeringStub();
    virtual ~CSPHSDARSTunerEngineeringStub();

private:
    CSDARSFrequencies m_112;
    CSPHSDARSTunerEngineeringStubData m_116;
    int m_120;
    CSPHSDARSTunerEngineeringStubData2 m_124;
    int m_128[5];
    int m_148;
    int m_152;
    int m_156;
    int m_160;
};

extern const char textSPHSDARSTunerEngineering[] __asm__("s_099d8fbc");

CSPHSDARSTunerEngineeringStub::CSPHSDARSTunerEngineeringStub()
    : CHBStubBase(textSPHSDARSTunerEngineering, 7)
{
    m_148 = 0;
    m_152 = 0;
    m_156 = 0;
    m_160 = 0;
}
