/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CSGOnOffStub=0x095e5624 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN12CSGOnOffStubC1Ev=0x0876a488 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[40];
};

class CSGOnOffStub : public CHBStubBase {
public:
    CSGOnOffStub();
    virtual ~CSGOnOffStub();

private:
    int m_164;
    int m_168;
    int m_172;
    int m_176;
    int m_180;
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
    int m_224;
};

extern const char textSGOnOff[] __asm__("s_095e56f0");

CSGOnOffStub::CSGOnOffStub()
    : CHBStubBase(textSGOnOff, 43)
{
    m_164 = 0;
    m_168 = 0;
    m_172 = 0;
    m_176 = 0;
    m_180 = 0;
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
    m_224 = 0;
}
