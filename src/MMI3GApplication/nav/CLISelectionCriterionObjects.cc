/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CLISelectionCriterion=0x09869e74 _ZN21CLISelectionCriterionD0Ev=0x08e3b6b8 _ZdlPv=0x0807e414 _ZTV19CNavSpeechLanguages=0x09869e8c _ZN23CNavSpeechLanguagesDataD1Ev=0x081cca58 _ZN12CNavLanguageD1Ev=0x08e3c2ac _ZN19CNavSpeechLanguagesD0Ev=0x08e3bba0 _ZN19CNavSpeechLanguagesD2Ev=0x08e3bc20 */

#pragma interface

class CLISelectionCriterion {
public:
    virtual ~CLISelectionCriterion();
};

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

    CNavLanguage m_4;
    int m_8[3];
    CNavSpeechLanguagesData m_20;
};

CLISelectionCriterion::~CLISelectionCriterion()
{
}

CNavSpeechLanguages::~CNavSpeechLanguages()
{
    clear();
}
