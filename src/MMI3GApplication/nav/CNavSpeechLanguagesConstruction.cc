/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CNavSpeechLanguages=0x09869e8c _ZN23CNavSpeechLanguagesDataD1Ev=0x081cca58 _ZN12CNavLanguageD1Ev=0x08e3c2ac _ZN19CNavSpeechLanguagesD1Ev=0x08e3bbe4 */

#pragma interface

class CNavLanguage {
public:
    ~CNavLanguage();

    int m_0;
};

class CNavSpeechLanguagesData {
public:
    ~CNavSpeechLanguagesData();

    int m_0;
};

class CNavSpeechLanguages {
public:
    virtual ~CNavSpeechLanguages();
    void clear() __asm__("FUN_08e3bb88");

private:
    CNavLanguage m_4;
    int m_8[3];
    CNavSpeechLanguagesData m_20;
};

CNavSpeechLanguages::~CNavSpeechLanguages()
{
    clear();
}
