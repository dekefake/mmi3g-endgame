/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11ACChannelsI=0x094e3a1c _ZN11ACChannelsID1Ev=0x08383964 _ZN11ACChannelsID0Ev=0x0838397c _ZdlPv=0x0807e414 _ZTV20CAudioChannelsObject=0x094e3a44 _ZN20CAudioChannelsObjectD1Ev=0x083839b0 _ZN20CAudioChannelsObjectD0Ev=0x083839c8 _ZN20CAudioChannelsObjectD2Ev=0x08383998 _ZTV6ACSink=0x094e2d60 _ZN19CStatePendingRejectD1Ev=0x08384468 _ZN13CStateStoppedD1Ev=0x0838441c _ZN32CStatePendingChangeAudioSettingsD1Ev=0x083843d0 _ZN20CStatePendingFadeOutD1Ev=0x08384384 _ZN13CStateFadedInD1Ev=0x08384338 _ZN19CStatePendingFadeInD1Ev=0x083842ec _ZN14CStateFadedOutD1Ev=0x083842a0 _ZN26CStatePendingAudioSettingsD1Ev=0x08384254 _ZN15CStateConnectedD1Ev=0x08384208 _ZN28CStatePendingResourceRequestD1Ev=0x083841bc _ZN12CStateUnusedD1Ev=0x08384170 _ZN6ACSinkD1Ev=0x08384b2c _ZN6ACSinkD0Ev=0x08384be8 */

#pragma interface

class ACChannelsI {
public:
    virtual ~ACChannelsI();
};

class CAudioChannelsObject {
public:
    virtual ~CAudioChannelsObject();
};

class CStatePendingReject {
public:
    ~CStatePendingReject();

    int m_0;
};

class CStateStopped {
public:
    ~CStateStopped();

    int m_0;
};

class CStatePendingChangeAudioSettings {
public:
    ~CStatePendingChangeAudioSettings();

    int m_0;
};

class CStatePendingFadeOut {
public:
    ~CStatePendingFadeOut();

    int m_0;
};

class CStateFadedIn {
public:
    ~CStateFadedIn();

    int m_0;
};

class CStatePendingFadeIn {
public:
    ~CStatePendingFadeIn();

    int m_0;
};

class CStateFadedOut {
public:
    ~CStateFadedOut();

    int m_0;
};

class CStatePendingAudioSettings {
public:
    ~CStatePendingAudioSettings();

    int m_0;
};

class CStateConnected {
public:
    ~CStateConnected();

    int m_0;
};

class CStatePendingResourceRequest {
public:
    ~CStatePendingResourceRequest();

    int m_0;
};

class CStateUnused {
public:
    ~CStateUnused();

    int m_0;
};

class ACSink : public CAudioChannelsObject {
public:
    virtual ~ACSink();

    int m_4;
    CStateUnused m_8;
    int m_12[3];
    CStatePendingResourceRequest m_24;
    int m_28[3];
    CStateConnected m_40;
    int m_44[3];
    CStatePendingAudioSettings m_56;
    int m_60[3];
    CStateFadedOut m_72;
    int m_76[3];
    CStatePendingFadeIn m_88;
    int m_92[3];
    CStateFadedIn m_104;
    int m_108[3];
    CStatePendingFadeOut m_120;
    int m_124[3];
    CStatePendingChangeAudioSettings m_136;
    int m_140[3];
    CStateStopped m_152;
    int m_156[3];
    CStatePendingReject m_168;
};

ACChannelsI::~ACChannelsI()
{
}

CAudioChannelsObject::~CAudioChannelsObject()
{
}

ACSink::~ACSink()
{
    m_4 = 0;
}
