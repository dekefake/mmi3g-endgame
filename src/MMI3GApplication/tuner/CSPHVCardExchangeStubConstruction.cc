/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CSPHVCardExchangeStub=0x099dabe8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN21CSPHVCardExchangeStubC2Ev=0x091c36fc */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[34];
};

class CSPHVCardExchangeStub : public CHBStubBase {
public:
    CSPHVCardExchangeStub();
    virtual ~CSPHVCardExchangeStub();

private:
    int m_140;
    int m_144;
    int m_148;
    int m_152;
    int m_156;
    int m_160;
    int m_164;
    int m_168;
};

extern const char textSPHVCardExchange[] __asm__("s_099dac68");

CSPHVCardExchangeStub::CSPHVCardExchangeStub()
    : CHBStubBase(textSPHVCardExchange, 24)
{
    m_140 = 0;
    m_144 = 0;
    m_148 = 0;
    m_152 = 0;
    m_156 = 0;
    m_160 = 0;
    m_164 = 0;
    m_168 = 0;
}
