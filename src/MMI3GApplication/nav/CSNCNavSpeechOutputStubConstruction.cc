/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CSNCNavSpeechOutputStub=0x0986ccc8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN19CNavSpeechLanguagesC1Ei=0x08e3b8ac _ZN27CSNCNavSpeechOutputStubDataC1Ev=0x081da55c _ZN23CSNCNavSpeechOutputStubC2Ev=0x08e4fb54 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CNavSpeechLanguages {
public:
    CNavSpeechLanguages(int value);

    int m_0;
};

class CSNCNavSpeechOutputStubData {
public:
    CSNCNavSpeechOutputStubData();

    int m_0;
};

class CSNCNavSpeechOutputStub : public CHBStubBase {
public:
    CSNCNavSpeechOutputStub();
    virtual ~CSNCNavSpeechOutputStub();

private:
    CNavSpeechLanguages m_108;
    int m_112[12];
    CSNCNavSpeechOutputStubData m_160;
    int m_164[2];
    int m_172;
    int m_176;
    int m_180;
};

extern const char textSNCNavSpeechOutput[] __asm__("s_0986cd28");

CSNCNavSpeechOutputStub::CSNCNavSpeechOutputStub()
    : CHBStubBase(textSNCNavSpeechOutput, 16), m_108(16)
{
    m_172 = 0;
    m_176 = 0;
    m_180 = 0;
}
