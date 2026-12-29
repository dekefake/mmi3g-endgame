/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CAudioPersistencyClient=0x09497124 _ZN20SProfileSurroundModeD1Ev=0x0836b920 _ZN19SProfileSubActivityD1Ev=0x0836b80c _ZN16SProfileVolLevelD1Ev=0x0836b6f8 _ZN20SProfileOnVolPlayMaxD1Ev=0x0836b5e4 _ZN20SProfileOnVolPlayMinD1Ev=0x0836b4d0 _ZN18SProfileDynSndCtrlD1Ev=0x0836b3bc _ZN16SProfileSoundSetD1Ev=0x0836b2a8 _ZN17SProfileSurrLevelD1Ev=0x0836b194 _ZN17SProfileSubwooferD1Ev=0x0836b080 _ZN17SProfileVolEntApsD1Ev=0x0836af6c _ZN17SProfileVolEntNavD1Ev=0x0836ae58 _ZN17SProfileInputGainD1Ev=0x0836ad44 _ZN13SProfileFaderD1Ev=0x0836ac30 _ZN15SProfileBalanceD1Ev=0x0836ab1c _ZN14SProfileTrebleD1Ev=0x0836aa08 _ZN12SProfileBassD1Ev=0x0836a8f4 _ZN14SProfileVolumeD1Ev=0x0836a7e0 _ZN35CPersistencySysCtrlClientDataMapperD2Ev=0x085237d8 _ZN23CAudioPersistencyClientD1Ev=0x0836bc6c _ZN23CAudioPersistencyClientD0Ev=0x0836bdb4 _ZdlPv=0x0807e414 _ZN23CAudioPersistencyClientD2Ev=0x0836bb24 _ZTV29CProfileVolumeMostEventClient=0x09497158 _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN29CProfileVolumeMostEventClientD1Ev=0x0836d80c _ZN29CProfileVolumeMostEventClientD0Ev=0x0836d7e0 */

#pragma interface

class CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CPersistencySysCtrlClientDataMapper();

    int m_4[5];
};

class SProfileSurroundMode {
public:
    ~SProfileSurroundMode();

    int m_0;
};

class SProfileSubActivity {
public:
    ~SProfileSubActivity();

    int m_0;
};

class SProfileVolLevel {
public:
    ~SProfileVolLevel();

    int m_0;
};

class SProfileOnVolPlayMax {
public:
    ~SProfileOnVolPlayMax();

    int m_0;
};

class SProfileOnVolPlayMin {
public:
    ~SProfileOnVolPlayMin();

    int m_0;
};

class SProfileDynSndCtrl {
public:
    ~SProfileDynSndCtrl();

    int m_0;
};

class SProfileSoundSet {
public:
    ~SProfileSoundSet();

    int m_0;
};

class SProfileSurrLevel {
public:
    ~SProfileSurrLevel();

    int m_0;
};

class SProfileSubwoofer {
public:
    ~SProfileSubwoofer();

    int m_0;
};

class SProfileVolEntAps {
public:
    ~SProfileVolEntAps();

    int m_0;
};

class SProfileVolEntNav {
public:
    ~SProfileVolEntNav();

    int m_0;
};

class SProfileInputGain {
public:
    ~SProfileInputGain();

    int m_0;
};

class SProfileFader {
public:
    ~SProfileFader();

    int m_0;
};

class SProfileBalance {
public:
    ~SProfileBalance();

    int m_0;
};

class SProfileTreble {
public:
    ~SProfileTreble();

    int m_0;
};

class SProfileBass {
public:
    ~SProfileBass();

    int m_0;
};

class SProfileVolume {
public:
    ~SProfileVolume();

    int m_0;
};

class CAudioPersistencyClient : public CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CAudioPersistencyClient();

    int m_24;
    SProfileVolume m_28;
    int m_32[11];
    SProfileBass m_76;
    int m_80[11];
    SProfileTreble m_124;
    int m_128[11];
    SProfileBalance m_172;
    int m_176[11];
    SProfileFader m_220;
    int m_224[11];
    SProfileInputGain m_268;
    int m_272[11];
    SProfileVolEntNav m_316;
    int m_320[11];
    SProfileVolEntAps m_364;
    int m_368[11];
    SProfileSubwoofer m_412;
    int m_416[11];
    SProfileSurrLevel m_460;
    int m_464[11];
    SProfileSoundSet m_508;
    int m_512[11];
    SProfileDynSndCtrl m_556;
    int m_560[11];
    SProfileOnVolPlayMin m_604;
    int m_608[11];
    SProfileOnVolPlayMax m_652;
    int m_656[11];
    SProfileVolLevel m_700;
    int m_704[11];
    SProfileSubActivity m_748;
    int m_752[11];
    SProfileSurroundMode m_796;
};

class CMostEventClient {
public:
    virtual ~CMostEventClient();
};

class CProfileVolumeMostEventClient : public CMostEventClient {
public:
    virtual ~CProfileVolumeMostEventClient();
};

CAudioPersistencyClient::~CAudioPersistencyClient()
{
    m_24 = 0;
}

CProfileVolumeMostEventClient::~CProfileVolumeMostEventClient()
{
}
