/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSPVCardExchangeStub=0x099dc108 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN20CSPVCardExchangeStubC2Ev=0x091d3a30 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSPVCardExchangeStub : public CHBStubBase {
public:
    CSPVCardExchangeStub();
    virtual ~CSPVCardExchangeStub();
};

extern const char textSPVCardExchange[] __asm__("s_099dc12c");

CSPVCardExchangeStub::CSPVCardExchangeStub()
    : CHBStubBase(textSPVCardExchange, 1)
{
}
