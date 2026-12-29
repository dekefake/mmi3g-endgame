/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CFollowingTunerRecordf00LogDev=0x099e2418 _ZN25CFollowingDABQualityArrayD1Ev=0x0920fafc _ZN24CFollowingFMQualityArrayD1Ev=0x0920fd80 _ZN24CFollowingTunerRecordf00D1Ev=0x0920f47c _ZN34CFollowingTunerRecordf00LogDevDataD1Ev=0x0920f1c8 _ZN35CFollowingTunerRecordf00LogDevData2D1Ev=0x0920ef5c _ZN35CFollowingTunerRecordf00LogDevData3D1Ev=0x0920ecac _ZN13CHBLogDevBaseD2Ev=0x08c6ef34 _ZN30CFollowingTunerRecordf00LogDevD1Ev=0x0920feec _ZN30CFollowingTunerRecordf00LogDevD0Ev=0x0920fe5c _ZdlPv=0x0807e414 */

#pragma interface

class CFollowingDABQualityArray {
public:
    ~CFollowingDABQualityArray();

    int m_0;
};

class CFollowingFMQualityArray {
public:
    ~CFollowingFMQualityArray();

    int m_0;
};

class CFollowingTunerRecordf00 {
public:
    ~CFollowingTunerRecordf00();

    int m_0;
};

class CHBLogDevBase {
public:
    virtual ~CHBLogDevBase();

    int m_4[22];
};

class CFollowingTunerRecordf00LogDevData {
public:
    ~CFollowingTunerRecordf00LogDevData();

    int m_0;
};

class CFollowingTunerRecordf00LogDevData2 {
public:
    ~CFollowingTunerRecordf00LogDevData2();

    int m_0;
};

class CFollowingTunerRecordf00LogDevData3 {
public:
    ~CFollowingTunerRecordf00LogDevData3();

    int m_0;
};

class CFollowingTunerRecordf00LogDev : public CHBLogDevBase {
public:
    virtual ~CFollowingTunerRecordf00LogDev();

private:
    CFollowingTunerRecordf00LogDevData3 m_92;
    int m_96[140];
    CFollowingTunerRecordf00LogDevData2 m_656;
    int m_660[123];
    CFollowingTunerRecordf00LogDevData m_1152;
    int m_1156[129];
    CFollowingTunerRecordf00 m_1672;
    int m_1676[136];
    CFollowingFMQualityArray m_2220;
    int m_2224[117];
    CFollowingDABQualityArray m_2692;
};

CFollowingTunerRecordf00LogDev::~CFollowingTunerRecordf00LogDev()
{
}
