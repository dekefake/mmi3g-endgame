/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CProfMgrServiceStub=0x099d8bcc _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN10CValueHeadC1Ev=0x0919edf4 _ZN19CProfMgrServiceStubC2Ev=0x0919eeac */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[28];
};

class CValueHead {
public:
    CValueHead();

    int m_0;
};

class CProfMgrServiceStub : public CHBStubBase {
public:
    CProfMgrServiceStub();
    virtual ~CProfMgrServiceStub();

private:
    CValueHead m_116;
    int m_120[16];
    int m_184;
    int m_188;
    int m_192;
    int m_196;
    int m_200;
    int m_204;
    int m_208;
    int m_212;
    int m_216;
    int m_220;
};

extern const char textSPHProfileManager[] __asm__("s_099d8c90");

CProfMgrServiceStub::CProfMgrServiceStub()
    : CHBStubBase(textSPHProfileManager, 34)
{
    m_184 = 0;
    m_188 = 0;
    m_192 = 0;
    m_196 = 0;
    m_200 = 0;
    m_204 = 0;
    m_208 = 0;
    m_212 = 0;
    m_216 = 0;
    m_220 = 0;
}
