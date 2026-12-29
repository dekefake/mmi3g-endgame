/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/audio */
/* asmtree-syms: _ZTV23CAudioPersistencyMapper=0x09497124 _ZN23CAudioPersistencyMapperC2Ev=0x0836b9d0 _ZN23CAudioPersistencyMapperC1EPvS0_=0x0836b9d0 _ZN22CPersistencyClientBaseC2EPv=0x08523768 _ZN14SProfileVolumeC1EP23CAudioPersistencyMapper=0x0836a77c _ZN12SProfileBassC1EP23CAudioPersistencyMapper=0x0836a890 _ZN14SProfileTrebleC1EP23CAudioPersistencyMapper=0x0836a9a4 _ZN15SProfileBalanceC1EP23CAudioPersistencyMapper=0x0836aab8 _ZN13SProfileFaderC1EP23CAudioPersistencyMapper=0x0836abcc _ZN17SProfileInputGainC1EP23CAudioPersistencyMapper=0x0836ace0 _ZN17SProfileVolEntNavC1EP23CAudioPersistencyMapper=0x0836adf4 _ZN17SProfileVolEntApsC1EP23CAudioPersistencyMapper=0x0836af08 _ZN17SProfileSubwooferC1EP23CAudioPersistencyMapper=0x0836b01c _ZN17SProfileSurrLevelC1EP23CAudioPersistencyMapper=0x0836b130 _ZN16SProfileSoundSetC1EP23CAudioPersistencyMapper=0x0836b244 _ZN18SProfileDynSndCtrlC1EP23CAudioPersistencyMapper=0x0836b358 _ZN20SProfileOnVolPlayMinC1EP23CAudioPersistencyMapper=0x0836b46c _ZN20SProfileOnVolPlayMaxC1EP23CAudioPersistencyMapper=0x0836b580 _ZN16SProfileVolLevelC1EP23CAudioPersistencyMapper=0x0836b694 _ZN19SProfileSubActivityC1EP23CAudioPersistencyMapper=0x0836b7a8 _ZN20SProfileSurroundModeC1EP23CAudioPersistencyMapper=0x0836b8bc */

#pragma interface

class CPersistencyClientBase {
public:
    CPersistencyClientBase(void *arg);
    virtual ~CPersistencyClientBase();
private:
    char m_pad[20];
};

class CAudioPersistencyMapper;
struct SProfileVolume { SProfileVolume(CAudioPersistencyMapper *); char m_d[48]; };
struct SProfileBass { SProfileBass(CAudioPersistencyMapper *); char m_d[48]; };
struct SProfileTreble { SProfileTreble(CAudioPersistencyMapper *); char m_d[48]; };
struct SProfileBalance { SProfileBalance(CAudioPersistencyMapper *); char m_d[48]; };
struct SProfileFader { SProfileFader(CAudioPersistencyMapper *); char m_d[48]; };
struct SProfileInputGain { SProfileInputGain(CAudioPersistencyMapper *); char m_d[48]; };
struct SProfileVolEntNav { SProfileVolEntNav(CAudioPersistencyMapper *); char m_d[48]; };
struct SProfileVolEntAps { SProfileVolEntAps(CAudioPersistencyMapper *); char m_d[48]; };
struct SProfileSubwoofer { SProfileSubwoofer(CAudioPersistencyMapper *); char m_d[48]; };
struct SProfileSurrLevel { SProfileSurrLevel(CAudioPersistencyMapper *); char m_d[48]; };
struct SProfileSoundSet { SProfileSoundSet(CAudioPersistencyMapper *); char m_d[48]; };
struct SProfileDynSndCtrl { SProfileDynSndCtrl(CAudioPersistencyMapper *); char m_d[48]; };
struct SProfileOnVolPlayMin { SProfileOnVolPlayMin(CAudioPersistencyMapper *); char m_d[48]; };
struct SProfileOnVolPlayMax { SProfileOnVolPlayMax(CAudioPersistencyMapper *); char m_d[48]; };
struct SProfileVolLevel { SProfileVolLevel(CAudioPersistencyMapper *); char m_d[48]; };
struct SProfileSubActivity { SProfileSubActivity(CAudioPersistencyMapper *); char m_d[48]; };
struct SProfileSurroundMode { SProfileSurroundMode(CAudioPersistencyMapper *); char m_d[48]; };

class CAudioPersistencyMapper : public CPersistencyClientBase {
public:
    CAudioPersistencyMapper(void *arg, void *client);
    virtual ~CAudioPersistencyMapper();
private:
    void *m_client;
    SProfileVolume m_volume;
    SProfileBass m_bass;
    SProfileTreble m_treble;
    SProfileBalance m_balance;
    SProfileFader m_fader;
    SProfileInputGain m_inputGain;
    SProfileVolEntNav m_volEntNav;
    SProfileVolEntAps m_volEntAps;
    SProfileSubwoofer m_subwoofer;
    SProfileSurrLevel m_surrLevel;
    SProfileSoundSet m_soundSet;
    SProfileDynSndCtrl m_dynSndCtrl;
    SProfileOnVolPlayMin m_onVolPlayMin;
    SProfileOnVolPlayMax m_onVolPlayMax;
    SProfileVolLevel m_volLevel;
    SProfileSubActivity m_subActivity;
    SProfileSurroundMode m_surroundMode;
};

CAudioPersistencyMapper::CAudioPersistencyMapper(void *arg, void *client)
    : CPersistencyClientBase(arg), m_client(client),
      m_volume(this), m_bass(this), m_treble(this), m_balance(this), m_fader(this),
      m_inputGain(this), m_volEntNav(this), m_volEntAps(this), m_subwoofer(this),
      m_surrLevel(this), m_soundSet(this), m_dynSndCtrl(this), m_onVolPlayMin(this),
      m_onVolPlayMax(this), m_volLevel(this), m_subActivity(this), m_surroundMode(this)
{
}

