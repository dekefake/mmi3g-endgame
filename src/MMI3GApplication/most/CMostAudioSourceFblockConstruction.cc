/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CMostAudioSourceFblock=0x0954569c _ZN19CMmeSourceMethod125D1Ev=0x084fcc48 _ZN21CMmeSourceProperty124D1Ev=0x084fc930 _ZN21CMmeSourceProperty123D1Ev=0x084fc680 _ZN19CMmeSourceMethod122D1Ev=0x084fc310 _ZN19CMmeSourceMethod121D1Ev=0x084fbf90 _ZN19CMmeSourceMethod120D1Ev=0x084fbc80 _ZN21CMmeSourceProperty116D1Ev=0x084fba5c _ZN19CMostStandardFblockD2Ev=0x08e44470 _ZN22CMostAudioSourceFblockD1Ev=0x084fcf40 _ZN22CMostAudioSourceFblockD0Ev=0x084fcfe0 _ZdlPv=0x0807e414 _ZN22CMostAudioSourceFblockD2Ev=0x084fcea0 */

#pragma interface

class CMmeSourceMethod120 {
public:
    ~CMmeSourceMethod120();

    int m_0;
};

class CMmeSourceMethod121 {
public:
    ~CMmeSourceMethod121();

    int m_0;
};

class CMmeSourceMethod122 {
public:
    ~CMmeSourceMethod122();

    int m_0;
};

class CMmeSourceMethod125 {
public:
    ~CMmeSourceMethod125();

    int m_0;
};

class CMmeSourceProperty116 {
public:
    ~CMmeSourceProperty116();

    int m_0;
};

class CMmeSourceProperty123 {
public:
    ~CMmeSourceProperty123();

    int m_0;
};

class CMmeSourceProperty124 {
public:
    ~CMmeSourceProperty124();

    int m_0;
};

class CMostStandardFblock {
public:
    virtual ~CMostStandardFblock();

    int m_4[1462];
};

class CMostAudioSourceFblock : public CMostStandardFblock {
public:
    virtual ~CMostAudioSourceFblock();

private:
    CMmeSourceProperty116 m_5852;
    int m_5856[117];
    CMmeSourceMethod120 m_6324;
    int m_6328[119];
    CMmeSourceMethod121 m_6804;
    int m_6808[148];
    CMmeSourceMethod122 m_7400;
    int m_7404[148];
    CMmeSourceProperty123 m_7996;
    int m_8000[129];
    CMmeSourceProperty124 m_8516;
    int m_8520[135];
    CMmeSourceMethod125 m_9060;
};

CMostAudioSourceFblock::~CMostAudioSourceFblock()
{
}
