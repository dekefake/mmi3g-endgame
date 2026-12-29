/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CRussianSpeechD0Ev=0x082ccb10 _ZN15CLanguageSpeechD2Ev=0x082ee878 _ZTV14CRussianSpeech=0x09468990 _ZdlPv=0x0807e414 _ZTV15CLanguageSpeech=0x0947bbe0 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CLanguageSpeech {
public:
    virtual ~CLanguageSpeech();
};

class CRussianSpeech : public CLanguageSpeech {
public:
    virtual ~CRussianSpeech();

private:
    CObject *m_4;
    CObject *m_8;
    CObject *m_12;
    CObject *m_16;
};

CLanguageSpeech::~CLanguageSpeech()
{
}

CRussianSpeech::~CRussianSpeech()
{
    delete m_4;
    delete m_8;
    delete m_12;
    delete m_16;
}
