/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CSGNADTelephonyStub=0x0951d500 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN27CSGNADTelephonyResponseBaseC1Ev=0x08469bc8 _ZN19CSGNADTelephonyStubC1Ev=0x08469d10 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CSGNADTelephonyResponseBase {
public:
    CSGNADTelephonyResponseBase();

    int m_0;
};

class CSGNADTelephonyStub : public CHBStubBase {
public:
    CSGNADTelephonyStub();
    virtual ~CSGNADTelephonyStub();

private:
    CSGNADTelephonyResponseBase m_108;
    int m_112[5];
    int m_132;
};

extern const char textSGNADTelephony[] __asm__("s_0951d524");

CSGNADTelephonyStub::CSGNADTelephonyStub()
    : CHBStubBase(textSGNADTelephony, 1)
{
    m_132 = 0;
}
