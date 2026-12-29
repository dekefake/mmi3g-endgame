/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CAudioBaseAC2Ei=0x08383a68 _ZN11CAudioBaseBC2Ei=0x0840a510 _ZN13CHBLogDevBaseC2Ev=0x08c6ed74 _ZN13CAudioMemberAC1Ev=0x0837044c _ZN13CAudioMemberBC1Ev=0x0837078c _ZN13CAudioMemberCC1Ev=0x08370ae4 _ZN13CAudioMemberDC1Ev=0x08370df8 _ZN14CMostRecord450C1Ev=0x08375160 _ZN13CAudioMemberFC1Ev=0x08374940 _ZN13CAudioMemberGC1Ev=0x08371240 _ZN13CAudioMemberHC1Ev=0x0837157c _ZN13CAudioMemberIC1Ev=0x08371888 _ZN13CAudioMemberJC1Ev=0x08371b1c _ZN13CAudioMemberKC1Ev=0x08371ee4 _ZN21CAmplifierPropertyd19C1Ev=0x08372220 _ZN13CAudioMemberMC1Ev=0x08372c80 _ZN13CAudioMemberNC1Ev=0x08372fb4 _ZN13CAudioMemberOC1Ev=0x08373228 _ZN13CAudioMemberPC1Ev=0x083734e0 _ZN13CAudioMemberQC1Ev=0x08373774 _ZN13CAudioMemberRC1Ev=0x08373a08 _ZN13CAudioMemberSC1Ev=0x08373cc0 _ZN13CAudioMemberTC1Ev=0x08373f7c _ZN14CMostRecordd20C1Ev=0x08374c38 _ZN13CAudioMemberVC1Ev=0x08374268 _ZN8CHBEventC2Ev=0x08075b40 _ZN13CAudioMemberWC1Ei=0x090e896c _ZTV12CStateUnused=0x094e2c2c _ZN12CStateUnusedC1Eii=0x08383bc4 _ZTV28CStatePendingResourceRequest=0x094e2c48 _ZN28CStatePendingResourceRequestC1Eii=0x08383c48 _ZTV15CStateConnected=0x094e2c64 _ZN15CStateConnectedC1Eii=0x08383ccc _ZTV26CStatePendingAudioSettings=0x094e2c80 _ZN26CStatePendingAudioSettingsC1Eii=0x08383d50 _ZTV14CStateFadedOut=0x094e2c9c _ZN14CStateFadedOutC1Eii=0x08383dd4 _ZTV19CStatePendingFadeIn=0x094e2cb8 _ZN19CStatePendingFadeInC1Eii=0x08383e58 _ZTV13CStateFadedIn=0x094e2cd4 _ZN13CStateFadedInC1Eii=0x08383edc _ZTV32CStatePendingChangeAudioSettings=0x094e2cf0 _ZN32CStatePendingChangeAudioSettingsC1Eii=0x08383f60 _ZTV20CStatePendingFadeOut=0x094e2d0c _ZN20CStatePendingFadeOutC1Eii=0x08383fe4 _ZTV13CStateStopped=0x094e2d28 _ZN13CStateStoppedC1Eii=0x08384068 _ZTV19CStatePendingReject=0x094e2d44 _ZN19CStatePendingRejectC1Eii=0x083840ec _ZTV26CTVHI01DevCtrlBTPhoneEvent=0x0950f310 _ZN26CTVHI01DevCtrlBTPhoneEventC1Ei=0x08424ad8 _ZTV20CMostRecordd20LogDev=0x094990a4 _ZN20CMostRecordd20LogDevC1Ei=0x08375f08 _ZTV44CSPHObexAuthenticationSARequestInternalEvent=0x099b8ac0 _ZN44CSPHObexAuthenticationSARequestInternalEventC1Ei=0x090e898c */
#pragma interface

class CAudioBaseA {
public:
    CAudioBaseA(int a0);
    virtual ~CAudioBaseA();
};

class CAudioBaseB {
public:
    CAudioBaseB(int a0);
    virtual ~CAudioBaseB();
};

class CHBLogDevBase {
public:
    CHBLogDevBase();
    virtual ~CHBLogDevBase();
};

class CAudioMemberA {
public:
    CAudioMemberA();
    char m_0;
};

class CAudioMemberB {
public:
    CAudioMemberB();
    char m_0;
};

class CAudioMemberC {
public:
    CAudioMemberC();
    char m_0;
};

class CAudioMemberD {
public:
    CAudioMemberD();
    char m_0;
};

class CMostRecord450 {
public:
    CMostRecord450();
    char m_0;
};

class CAudioMemberF {
public:
    CAudioMemberF();
    char m_0;
};

class CAudioMemberG {
public:
    CAudioMemberG();
    char m_0;
};

class CAudioMemberH {
public:
    CAudioMemberH();
    char m_0;
};

class CAudioMemberI {
public:
    CAudioMemberI();
    char m_0;
};

class CAudioMemberJ {
public:
    CAudioMemberJ();
    char m_0;
};

class CAudioMemberK {
public:
    CAudioMemberK();
    char m_0;
};

class CAmplifierPropertyd19 {
public:
    CAmplifierPropertyd19();
    char m_0;
};

class CAudioMemberM {
public:
    CAudioMemberM();
    char m_0;
};

class CAudioMemberN {
public:
    CAudioMemberN();
    char m_0;
};

class CAudioMemberO {
public:
    CAudioMemberO();
    char m_0;
};

class CAudioMemberP {
public:
    CAudioMemberP();
    char m_0;
};

class CAudioMemberQ {
public:
    CAudioMemberQ();
    char m_0;
};

class CAudioMemberR {
public:
    CAudioMemberR();
    char m_0;
};

class CAudioMemberS {
public:
    CAudioMemberS();
    char m_0;
};

class CAudioMemberT {
public:
    CAudioMemberT();
    char m_0;
};

class CMostRecordd20 {
public:
    CMostRecordd20();
    char m_0;
};

class CAudioMemberV {
public:
    CAudioMemberV();
    char m_0;
};

class CHBEvent {
public:
    CHBEvent();
    virtual ~CHBEvent();
};

class CAudioMemberW {
public:
    CAudioMemberW(int a0);
    char m_0;
};

class CStateUnused : public CAudioBaseA {
public:
    CStateUnused(int b, int c);
    virtual ~CStateUnused();
    char m_pad4[8];
    int m_12;
};

class CStatePendingResourceRequest : public CAudioBaseA {
public:
    CStatePendingResourceRequest(int b, int c);
    virtual ~CStatePendingResourceRequest();
    char m_pad4[8];
    int m_12;
};

class CStateConnected : public CAudioBaseA {
public:
    CStateConnected(int b, int c);
    virtual ~CStateConnected();
    char m_pad4[8];
    int m_12;
};

class CStatePendingAudioSettings : public CAudioBaseA {
public:
    CStatePendingAudioSettings(int b, int c);
    virtual ~CStatePendingAudioSettings();
    char m_pad4[8];
    int m_12;
};

class CStateFadedOut : public CAudioBaseA {
public:
    CStateFadedOut(int b, int c);
    virtual ~CStateFadedOut();
    char m_pad4[8];
    int m_12;
};

class CStatePendingFadeIn : public CAudioBaseA {
public:
    CStatePendingFadeIn(int b, int c);
    virtual ~CStatePendingFadeIn();
    char m_pad4[8];
    int m_12;
};

class CStateFadedIn : public CAudioBaseA {
public:
    CStateFadedIn(int b, int c);
    virtual ~CStateFadedIn();
    char m_pad4[8];
    int m_12;
};

class CStatePendingChangeAudioSettings : public CAudioBaseA {
public:
    CStatePendingChangeAudioSettings(int b, int c);
    virtual ~CStatePendingChangeAudioSettings();
    char m_pad4[8];
    int m_12;
};

class CStatePendingFadeOut : public CAudioBaseA {
public:
    CStatePendingFadeOut(int b, int c);
    virtual ~CStatePendingFadeOut();
    char m_pad4[8];
    int m_12;
};

class CStateStopped : public CAudioBaseA {
public:
    CStateStopped(int b, int c);
    virtual ~CStateStopped();
    char m_pad4[8];
    int m_12;
};

class CStatePendingReject : public CAudioBaseA {
public:
    CStatePendingReject(int b, int c);
    virtual ~CStatePendingReject();
    char m_pad4[8];
    int m_12;
};

class CTVHI01DevCtrlBTPhoneEvent : public CAudioBaseB {
public:
    CTVHI01DevCtrlBTPhoneEvent(int b);
    virtual ~CTVHI01DevCtrlBTPhoneEvent();
    char m_pad4[4];
    int m_8;
};

class CMostRecordd20LogDev : public CHBLogDevBase {
public:
    CMostRecordd20LogDev(int b);
    virtual ~CMostRecordd20LogDev();
    void init(int a0) __asm__("FUN_083759e4");
    char m_pad4[88];
    CAudioMemberA m_92;
    char m_pad93[467];
    CAudioMemberB m_560;
    char m_pad561[495];
    CAudioMemberC m_1056;
    char m_pad1057[471];
    CAudioMemberD m_1528;
    char m_pad1529[471];
    CMostRecord450 m_2000;
    char m_pad2001[623];
    CAudioMemberF m_2624;
    char m_pad2625[487];
    CAudioMemberG m_3112;
    char m_pad3113[471];
    CAudioMemberH m_3584;
    char m_pad3585[471];
    CAudioMemberI m_4056;
    char m_pad4057[443];
    CAudioMemberJ m_4500;
    char m_pad4501[495];
    CAudioMemberK m_4996;
    char m_pad4997[499];
    CAmplifierPropertyd19 m_5496;
    char m_pad5497[1075];
    CAudioMemberM m_6572;
    char m_pad6573[515];
    CAudioMemberN m_7088;
    char m_pad7089[443];
    CAudioMemberO m_7532;
    char m_pad7533[459];
    CAudioMemberP m_7992;
    char m_pad7993[443];
    CAudioMemberQ m_8436;
    char m_pad8437[443];
    CAudioMemberR m_8880;
    char m_pad8881[459];
    CAudioMemberS m_9340;
    char m_pad9341[447];
    CAudioMemberT m_9788;
    char m_pad9789[443];
    CMostRecordd20 m_10232;
    char m_pad10233[623];
    CAudioMemberV m_10856;
};

class CSPHObexAuthenticationSARequestInternalEvent : public CHBEvent {
public:
    CSPHObexAuthenticationSARequestInternalEvent(int b);
    virtual ~CSPHObexAuthenticationSARequestInternalEvent();
    char m_pad4[16];
    CAudioMemberW m_20;
};

CStateUnused::CStateUnused(int b, int c)
    : CAudioBaseA(c)
{
    m_12 = 0;
}

CStatePendingResourceRequest::CStatePendingResourceRequest(int b, int c)
    : CAudioBaseA(c)
{
    m_12 = 1;
}

CStateConnected::CStateConnected(int b, int c)
    : CAudioBaseA(c)
{
    m_12 = 2;
}

CStatePendingAudioSettings::CStatePendingAudioSettings(int b, int c)
    : CAudioBaseA(c)
{
    m_12 = 3;
}

CStateFadedOut::CStateFadedOut(int b, int c)
    : CAudioBaseA(c)
{
    m_12 = 4;
}

CStatePendingFadeIn::CStatePendingFadeIn(int b, int c)
    : CAudioBaseA(c)
{
    m_12 = 5;
}

CStateFadedIn::CStateFadedIn(int b, int c)
    : CAudioBaseA(c)
{
    m_12 = 6;
}

CStatePendingChangeAudioSettings::CStatePendingChangeAudioSettings(int b, int c)
    : CAudioBaseA(c)
{
    m_12 = 9;
}

CStatePendingFadeOut::CStatePendingFadeOut(int b, int c)
    : CAudioBaseA(c)
{
    m_12 = 7;
}

CStateStopped::CStateStopped(int b, int c)
    : CAudioBaseA(c)
{
    m_12 = 10;
}

CStatePendingReject::CStatePendingReject(int b, int c)
    : CAudioBaseA(c)
{
    m_12 = 11;
}

CTVHI01DevCtrlBTPhoneEvent::CTVHI01DevCtrlBTPhoneEvent(int b)
    : CAudioBaseB(0)
{
    m_8 = b;
}

CMostRecordd20LogDev::CMostRecordd20LogDev(int b)
{
    init(b);
}

CSPHObexAuthenticationSARequestInternalEvent::CSPHObexAuthenticationSARequestInternalEvent(int b)
    : m_20(b)
{
}
