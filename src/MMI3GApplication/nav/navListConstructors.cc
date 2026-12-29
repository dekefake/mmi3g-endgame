/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN13CNavItem3DataC1Ev=0x080604c8 _Znaj=0x0807e760 _ZN7CHBListI13CNavItem3DataEC1Ei=0x0806ec48 _ZN18CNavSelectionRangeC1Ev=0x08d65de4 _ZN7CHBListI18CNavSelectionRangeEC1Ei=0x0815e4d4 _ZN11CTmcStationC1Ev=0x08e49fb0 _ZN7CHBListI11CTmcStationEC1Ei=0x081b1be4 _ZN10SNavItem51C1Ev=0x08e4a318 _ZN7CHBListI10SNavItem51EC1Ei=0x081b1c54 _ZN18CGNavDevDetailInfoC1Ev=0x08d88174 _ZN7CHBListI18CGNavDevDetailInfoEC1Ei=0x08d97e60 _ZN16CHmiValueElementC1Ev=0x0833ca18 _ZN7CHBListI16CHmiValueElementEC1Ei=0x08d99a08 _ZN11CNavResult2C1Ev=0x08daf47c _ZN7CHBListI11CNavResult2EC1Ei=0x08daf494 _ZN13SNavElement31C1Ev=0x08daf6d8 _ZN7CHBListI13SNavElement31EC1Ei=0x08daf6f0 _ZN11CNavResult4C1Ev=0x08dafabc _ZN7CHBListI11CNavResult4EC1Ei=0x08dafb70 _ZN11CNavResult5C1Ev=0x08dafdfc _ZN7CHBListI11CNavResult5EC1Ei=0x08db0064 _ZN13SNavElement37C1Ev=0x08db0450 _ZN7CHBListI13SNavElement37EC1Ei=0x08db04b8 _ZN11CNavResult3C1Ev=0x08db06b8 _ZN7CHBListI11CNavResult3EC1Ei=0x08db06d0 _ZN13SNavElement41C1Ev=0x08db0a14 _ZN7CHBListI13SNavElement41EC1Ei=0x08db0a2c _ZN13SNavElement46C1Ev=0x08db1224 _ZN7CHBListI13SNavElement46EC1Ei=0x08db1298 _ZN13SNavElement48C1Ev=0x08db156c _ZN7CHBListI13SNavElement48EC1Ei=0x08db1580 _ZN13SNavElement56C1Ev=0x08dbbbac _ZN7CHBListI13SNavElement56EC1Ei=0x08dbbbc4 _ZN13SNavElement58C1Ev=0x08dbbeb4 _ZN7CHBListI13SNavElement58EC1Ei=0x08dbbec8 _ZN11SSwdlItem10C1Ev=0x0861e660 _ZN7CHBListI11SSwdlItem10EC1Ei=0x08ddf394 _ZN13SNavElement65C1Ev=0x08de2e6c _ZN7CHBListI13SNavElement65EC1Ei=0x08de2e88 _ZN14CNavTrackpointC1Ev=0x08e310a8 _ZN7CHBListI14CNavTrackpointEC1Ei=0x08e30154 _ZN11CNavSpeakerC1Ev=0x08e331cc _ZN7CHBListI11CNavSpeakerEC1Ei=0x08e32680 _ZN12CNavSignPostC1Ev=0x08e33d6c _ZN7CHBListI12CNavSignPostEC1Ei=0x08e335e8 _ZN17CNavSignPostEntryC1Ev=0x08e34614 _ZN7CHBListI17CNavSignPostEntryEC1Ei=0x08e3404c _ZN22CNavSegmentDescriptionC1Ev=0x08e37a10 _ZN7CHBListI22CNavSegmentDescriptionEC1Ei=0x08e371c8 _ZN21CNavRGManeuverElementC1Ev=0x08e385a0 _ZN7CHBListI21CNavRGManeuverElementEC1Ei=0x08e37d8c _ZN12CNavTripItemC1Ev=0x08e394b8 _ZN7CHBListI12CNavTripItemEC1Ei=0x08e3a620 _ZN17SCriterionElementC1Ev=0x08e3b674 _ZN7CHBListI17SCriterionElementEC1Ei=0x08e3b264 _ZN12CNavLanguageC1Ev=0x08e3c238 _ZN7CHBListI12CNavLanguageEC1Ei=0x08e3b83c _ZN8CNavLaneC1Ev=0x08e3c57c _ZN7CHBListI8CNavLaneEC1Ei=0x08e3c760 _ZN13SNavElement67C1Ev=0x08e46bf4 _ZN7CHBListI13SNavElement67EC1Ei=0x08e46984 _ZN17CNavParameterViewC1Ev=0x08e9f16c _ZN7CHBListI17CNavParameterViewEC1Ei=0x08ea0d80 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CNavItem3Data {
    CNavItem3Data();
    ~CNavItem3Data();

    int m_data[4];
};

template CHBList<CNavItem3Data>::CHBList(int capacity);

struct CNavSelectionRange {
    CNavSelectionRange();
    ~CNavSelectionRange();

    int m_data[16];
};

template CHBList<CNavSelectionRange>::CHBList(int capacity);

struct CTmcStation {
    CTmcStation();
    ~CTmcStation();

    int m_data[12];
};

template CHBList<CTmcStation>::CHBList(int capacity);

struct SNavItem51 {
    SNavItem51();
    ~SNavItem51();

    int m_data[7];
};

template CHBList<SNavItem51>::CHBList(int capacity);

struct CGNavDevDetailInfo {
    CGNavDevDetailInfo();
    ~CGNavDevDetailInfo();

    int m_data[5];
};

template CHBList<CGNavDevDetailInfo>::CHBList(int capacity);

struct CHmiValueElement {
    CHmiValueElement();
    ~CHmiValueElement();

    int m_data[17];
};

template CHBList<CHmiValueElement>::CHBList(int capacity);

struct CNavResult2 {
    CNavResult2();
    ~CNavResult2();

    int m_data[4];
};

template CHBList<CNavResult2>::CHBList(int capacity);

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
};

struct SNavElement31 {
    SNavElement31();
    ~SNavElement31();

    char m_data[4];
    CPersistenceIntArray m_persistenceIntArray;
    char m_pad5[23];
};

template CHBList<SNavElement31>::CHBList(int capacity);

struct CNavResult4 {
    CNavResult4();
    ~CNavResult4();

    int m_data[16];
};

template CHBList<CNavResult4>::CHBList(int capacity);

struct CNavResult5 {
    CNavResult5();
    ~CNavResult5();

    int m_data[10];
};

template CHBList<CNavResult5>::CHBList(int capacity);

struct SNavElement37 {
    SNavElement37();
    ~SNavElement37();

    int m_data[7];
};

template CHBList<SNavElement37>::CHBList(int capacity);

struct CNavResult3 {
    CNavResult3();
    ~CNavResult3();

    int m_data[5];
};

template CHBList<CNavResult3>::CHBList(int capacity);

struct SNavElement41 {
    SNavElement41();
    ~SNavElement41();

    int m_data[4];
};

template CHBList<SNavElement41>::CHBList(int capacity);

struct SNavElement46 {
    SNavElement46();
    ~SNavElement46();

    int m_data[5];
};

template CHBList<SNavElement46>::CHBList(int capacity);

struct SNavElement48 {
    SNavElement48();
    ~SNavElement48();

    int m_data[11];
};

template CHBList<SNavElement48>::CHBList(int capacity);

struct SNavElement56 {
    SNavElement56();
    ~SNavElement56();

    int m_data[4];
};

template CHBList<SNavElement56>::CHBList(int capacity);

struct SNavElement58 {
    SNavElement58();
    ~SNavElement58();

    int m_data[11];
};

template CHBList<SNavElement58>::CHBList(int capacity);

struct SSwdlItem10 {
    SSwdlItem10();
    ~SSwdlItem10();

    int m_data[2];
};

template CHBList<SSwdlItem10>::CHBList(int capacity);

struct SNavElement65 {
    SNavElement65();
    ~SNavElement65();

    int m_data[6];
};

template CHBList<SNavElement65>::CHBList(int capacity);

struct CNavTrackpoint {
    CNavTrackpoint();
    ~CNavTrackpoint();

    int m_data[8];
};

template CHBList<CNavTrackpoint>::CHBList(int capacity);

struct CNavSpeaker {
    CNavSpeaker();
    ~CNavSpeaker();

    int m_data[5];
};

template CHBList<CNavSpeaker>::CHBList(int capacity);

struct CNavSignPost {
    CNavSignPost();
    ~CNavSignPost();

    int m_data[9];
};

template CHBList<CNavSignPost>::CHBList(int capacity);

struct CNavSignPostEntry {
    CNavSignPostEntry();
    ~CNavSignPostEntry();

    int m_data[3];
};

template CHBList<CNavSignPostEntry>::CHBList(int capacity);

struct CNavSegmentDescription {
    CNavSegmentDescription();
    ~CNavSegmentDescription();

    int m_data[26];
};

template CHBList<CNavSegmentDescription>::CHBList(int capacity);

struct CNavRGManeuverElement {
    CNavRGManeuverElement();
    ~CNavRGManeuverElement();

    int m_data[3];
};

template CHBList<CNavRGManeuverElement>::CHBList(int capacity);

struct CNavTripItem {
    CNavTripItem();
    ~CNavTripItem();

    int m_data[9];
};

template CHBList<CNavTripItem>::CHBList(int capacity);

struct SCriterionElement {
    SCriterionElement();
    ~SCriterionElement();

    int m_data[4];
};

template CHBList<SCriterionElement>::CHBList(int capacity);

struct CNavLanguage {
    CNavLanguage();
    ~CNavLanguage();

    int m_data[4];
};

template CHBList<CNavLanguage>::CHBList(int capacity);

struct CNavLane {
    CNavLane();
    ~CNavLane();

    int m_data[8];
};

template CHBList<CNavLane>::CHBList(int capacity);

struct SNavElement67 {
    SNavElement67();
    ~SNavElement67();

    int m_data[4];
};

template CHBList<SNavElement67>::CHBList(int capacity);

struct CNavParameterView {
    CNavParameterView();
    ~CNavParameterView();

    int m_data[3];
};

template CHBList<CNavParameterView>::CHBList(int capacity);

SNavElement31::SNavElement31()
{
}
