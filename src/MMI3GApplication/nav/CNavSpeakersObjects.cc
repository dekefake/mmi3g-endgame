/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CNavTripDefinition=0x09868ca0 _ZN22CNavTripDefinitionDataD1Ev=0x081d388c _ZN15CNavTripSegmentD1Ev=0x08e31ae4 _ZN18CNavTripDefinitionD0Ev=0x08e32264 _ZdlPv=0x0807e414 _ZTV12CNavSpeakers=0x09868cb8 _ZN16CNavSpeakersDataD1Ev=0x08e326f0 _ZN18CNavSpeechLanguageD1Ev=0x08e3c004 _ZN11CNavSpeakerD1Ev=0x08e33248 _ZN12CNavSpeakersD1Ev=0x08e32ba4 _ZN12CNavSpeakersD0Ev=0x08e32b54 _ZN12CNavSpeakersD2Ev=0x08e32bec */

#pragma interface

class CNavSpeaker {
public:
    ~CNavSpeaker();

    int m_0;
};

class CNavSpeakersData {
public:
    ~CNavSpeakersData();

    int m_0;
};

class CNavSpeechLanguage {
public:
    ~CNavSpeechLanguage();

    int m_0;
};

class CNavSpeakers {
public:
    virtual ~CNavSpeakers();
    void clear() __asm__("FUN_08e32b3c");

    CNavSpeaker m_4;
    int m_8[4];
    CNavSpeechLanguage m_24;
    int m_28;
    CNavSpeakersData m_32;
};

class CNavTripDefinitionData {
public:
    ~CNavTripDefinitionData();

    int m_0;
};

class CNavTripSegment {
public:
    ~CNavTripSegment();

    int m_0;
};

class CNavTripDefinition {
public:
    virtual ~CNavTripDefinition();
    void clear() __asm__("FUN_08e32248");

    CNavTripSegment m_4;
    int m_8[272];
    CNavTripDefinitionData m_1096;
};

CNavTripDefinition::~CNavTripDefinition()
{
    clear();
}

CNavSpeakers::~CNavSpeakers()
{
    clear();
}
