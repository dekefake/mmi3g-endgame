/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CSPHTIMTunerStub=0x099da25c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN10Attribute0C1Ev=0x091b80e0 _ZN11Attribute28C1Ev=0x091b8248 _ZN11Attribute48C1Ev=0x0907c4da _ZN11Attribute56C1Ev=0x0907c4f2 _ZN11Attribute64C1Ev=0x0907c508 _ZN16CSPHTIMTunerStubC2Ev=0x091b8268 */

#pragma interface

class Attribute0 {
public:
    Attribute0();

    int m_0;
};

class Attribute28 {
public:
    Attribute28();

    int m_0;
};

class Attribute48 {
public:
    Attribute48();

    int m_0;
};

class Attribute56 {
public:
    Attribute56();

    int m_0;
};

class Attribute64 {
public:
    Attribute64();

    int m_0;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CSPHTIMTunerStub : public CHBStubBase {
public:
    CSPHTIMTunerStub();
    virtual ~CSPHTIMTunerStub();

private:
    Attribute0 m_108;
    int m_112[6];
    Attribute28 m_136;
    int m_140[4];
    Attribute48 m_156;
    int m_160;
    Attribute56 m_164;
    int m_168;
    Attribute64 m_172;
    int m_176;
    int m_180;
    int m_184;
    int m_188;
    int m_192;
    int m_196;
    int m_200;
};

extern const char textSPHTIMTuner[] __asm__("s_099da2a4");

CSPHTIMTunerStub::CSPHTIMTunerStub()
    : CHBStubBase(textSPHTIMTuner, 10)
{
    m_180 = 0;
    m_184 = 0;
    m_188 = 0;
    m_192 = 0;
    m_196 = 0;
    m_200 = 0;
}
