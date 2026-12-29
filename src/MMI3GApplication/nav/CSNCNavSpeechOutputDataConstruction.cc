/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNavSpeakersD1Ev=0x08e32ba4 _ZN11CMostHandleD1Ev=0x08defd54 _ZN18CNavSpeechLanguageD1Ev=0x08e3c004 _ZN29CSNCNavSpeechOutputAttribute2D1Ev=0x081da5c0 _ZN19CNavSpeechLanguagesD2Ev=0x08e3bbe4 _ZN23CSNCNavSpeechOutputDataD1Ev=0x081cf180 */

class CMostHandle {
public:
    ~CMostHandle();

    int m_0;
};

class CNavSpeakers {
public:
    ~CNavSpeakers();

    int m_0;
};

class CNavSpeechLanguage {
public:
    ~CNavSpeechLanguage();

    int m_0;
};

class CNavSpeechLanguages {
public:
    ~CNavSpeechLanguages();

    int m_0[13];
};

class CSNCNavSpeechOutputAttribute2 {
public:
    ~CSNCNavSpeechOutputAttribute2();

    int m_0;
};

class CSNCNavSpeechOutputData : public CNavSpeechLanguages {
public:
    ~CSNCNavSpeechOutputData();

private:
    CSNCNavSpeechOutputAttribute2 m_52;
    int m_56[2];
    CNavSpeechLanguage m_64;
    int m_68[2];
    CMostHandle m_76;
    int m_80[2];
    CNavSpeakers m_88;
};

CSNCNavSpeechOutputData::~CSNCNavSpeechOutputData()
{
}
