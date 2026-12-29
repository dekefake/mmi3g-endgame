/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV27CSPHTIMTunerEngineeringStub=0x099da440 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN12CValueRecordC1Ev=0x091ba4f0 _ZN27CSPHTIMTunerEngineeringStubC2Ev=0x091ba5d0 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CValueRecord {
public:
    CValueRecord();

    int m_0;
};

class CSPHTIMTunerEngineeringStub : public CHBStubBase {
public:
    CSPHTIMTunerEngineeringStub();
    virtual ~CSPHTIMTunerEngineeringStub();

private:
    CValueRecord m_108;
    int m_112[5];
    int m_132;
    int m_136;
};

extern const char textSPHTIMTunerEngineering[] __asm__("s_099da470");

CSPHTIMTunerEngineeringStub::CSPHTIMTunerEngineeringStub()
    : CHBStubBase(textSPHTIMTunerEngineering, 4)
{
    m_132 = 0;
    m_136 = 0;
}
