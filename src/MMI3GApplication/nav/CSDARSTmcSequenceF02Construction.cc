/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSDARSTmcSequenceF02=0x09418a58 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN20CHBLogFuncPropRecordD2Ev=0x08186f80 _ZN20CSDARSTmcSequenceF02D0Ev=0x081fa218 _ZdlPv=0x0807e414 _ZTV26CSDARSTmcSequenceF51LogDev=0x09418c5c _ZN25CHBLogFuncDataChannelListD1Ev=0x08c6bc44 _ZN27CHBLogFuncRemoveDataChannelD1Ev=0x08c5a604 _ZN27CHBLogFuncCreateDataChannelD1Ev=0x08c6c6bc _ZN20CMostTunerProperty81D1Ev=0x08c6b58c _ZN20CMostTunerProperty80D1Ev=0x08c6a1ec _ZN20CSDARSTmcPropertyeeeD1Ev=0x081fa980 _ZN27CHBLogFuncMotherDataChannelD1Ev=0x08c647ac _ZN18CSDARSTmcMethodfa0D1Ev=0x081fa750 _ZN20CSDARSTmcSequenceF51D1Ev=0x081fa490 _ZN30CSDARSTmcSequenceF51LogDevDataD1Ev=0x081fa1b0 _ZN18CSDARSTmcMethod883D1Ev=0x081f9bfc _ZN20CSDARSTmcProperty882D1Ev=0x081f99d4 _ZN18CSDARSTmcMethod881D1Ev=0x081f94f0 _ZN18CSDARSTmcMethod802D1Ev=0x081f8f4c _ZN20CSDARSTmcProperty215D1Ev=0x081f8d08 _ZN13CHBLogDevBaseD2Ev=0x08c6ef34 _ZN26CSDARSTmcSequenceF51LogDevD1Ev=0x081faa08 _ZN26CSDARSTmcSequenceF51LogDevD0Ev=0x081fab34 */

#pragma interface

class CMostConnection;

class CHBLogDevBase {
public:
    virtual ~CHBLogDevBase();

    int m_4[22];
};

class CHBLogFuncCreateDataChannel {
public:
    ~CHBLogFuncCreateDataChannel();

    int m_0;
};

class CHBLogFuncDataChannelList {
public:
    ~CHBLogFuncDataChannelList();

    int m_0;
};

class CHBLogFuncMotherDataChannel {
public:
    ~CHBLogFuncMotherDataChannel();

    int m_0;
};

class CHBLogFuncPropRecord {
public:
    virtual ~CHBLogFuncPropRecord();

    int m_4[33];
};

class CHBLogFuncRemoveDataChannel {
public:
    ~CHBLogFuncRemoveDataChannel();

    int m_0;
};

class CHBParaTag {
public:
    ~CHBParaTag();

    int m_0;
};

class CMostDevice {
public:
    void release(CMostConnection *connection) __asm__("FUN_08c59a58");
};

class CMostTunerProperty80 {
public:
    ~CMostTunerProperty80();

    int m_0;
};

class CMostTunerProperty81 {
public:
    ~CMostTunerProperty81();

    int m_0;
};

class CSDARSTmcMethod802 {
public:
    ~CSDARSTmcMethod802();

    int m_0;
};

class CSDARSTmcMethod881 {
public:
    ~CSDARSTmcMethod881();

    int m_0;
};

class CSDARSTmcMethod883 {
public:
    ~CSDARSTmcMethod883();

    int m_0;
};

class CSDARSTmcMethodfa0 {
public:
    ~CSDARSTmcMethodfa0();

    int m_0;
};

class CSDARSTmcProperty215 {
public:
    ~CSDARSTmcProperty215();

    int m_0;
};

class CSDARSTmcProperty882 {
public:
    ~CSDARSTmcProperty882();

    int m_0;
};

class CSDARSTmcPropertyeee {
public:
    ~CSDARSTmcPropertyeee();

    int m_0;
};

class CSDARSTmcSequenceF02 : public CHBLogFuncPropRecord {
public:
    virtual ~CSDARSTmcSequenceF02();

    CMostConnection *m_136;
    int m_140[72];
    CHBParaTag m_428;
    int m_432[5];
    CHBParaTag m_452;
    int m_456[5];
    CHBParaTag m_476;
};

class CSDARSTmcSequenceF51 {
public:
    ~CSDARSTmcSequenceF51();

    int m_0;
};

class CSDARSTmcSequenceF51LogDevData {
public:
    ~CSDARSTmcSequenceF51LogDevData();

    int m_0;
};

class CSDARSTmcSequenceF51LogDev : public CHBLogDevBase {
public:
    virtual ~CSDARSTmcSequenceF51LogDev();

    CSDARSTmcProperty215 m_92;
    int m_96[111];
    CSDARSTmcMethod802 m_540;
    int m_544[137];
    CSDARSTmcMethod881 m_1092;
    int m_1096[142];
    CSDARSTmcProperty882 m_1664;
    int m_1668[116];
    CSDARSTmcMethod883 m_2132;
    int m_2136[142];
    CSDARSTmcSequenceF51LogDevData m_2704;
    int m_2708[124];
    CSDARSTmcSequenceF51 m_3204;
    int m_3208[148];
    CSDARSTmcMethodfa0 m_3800;
    int m_3804[119];
    CHBLogFuncMotherDataChannel m_4280;
    int m_4284[112];
    CSDARSTmcPropertyeee m_4732;
    int m_4736[136];
    CMostTunerProperty80 m_5280;
    int m_5284[155];
    CMostTunerProperty81 m_5904;
    int m_5908[138];
    CHBLogFuncCreateDataChannel m_6460;
    int m_6464[132];
    CHBLogFuncRemoveDataChannel m_6992;
    int m_6996[126];
    CHBLogFuncDataChannelList m_7500;
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CSDARSTmcSequenceF02::~CSDARSTmcSequenceF02()
{
    CViewContext::current()->release(m_136);
}

CSDARSTmcSequenceF51LogDev::~CSDARSTmcSequenceF51LogDev()
{
}
