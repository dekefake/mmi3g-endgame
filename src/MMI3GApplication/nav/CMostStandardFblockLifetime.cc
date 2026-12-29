/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CMostStandardFblock=0x0986bbc4 _ZN24CMostStandardPropertyfe5D1Ev=0x08e44364 _ZN23CMostStandardFblockDataD1Ev=0x08e44078 _ZN22CMostStandardMethodfe3D1Ev=0x08e43d18 _ZN24CMostStandardFblockData2D1Ev=0x08e439d4 _ZN22CMostStandardMethodfe1D1Ev=0x08e43674 _ZN22CMostStandardMethod106D1Ev=0x08e4337c _ZN22CMostStandardMethod105D1Ev=0x08e4309c _ZN24CMostStandardProperty104D1Ev=0x08e42e50 _ZN22CMostStandardMethod102D1Ev=0x08e42b88 _ZN22CMostStandardMethod101D1Ev=0x08e428a8 _ZN24CMostStandardProperty100D1Ev=0x08e4263c _ZN13CHBLogDevBaseD2Ev=0x08c6ef34 _ZN19CMostStandardFblockD1Ev=0x08e44554 _ZN19CMostStandardFblockD0Ev=0x08e44638 _ZdlPv=0x0807e414 */

#pragma interface

class CHBLogDevBase {
public:
    virtual ~CHBLogDevBase();

    int m_4[22];
};

class CMostStandardPropertyfe5 {
public:
    ~CMostStandardPropertyfe5();

    int m_0;
};

class CMostStandardFblockData {
public:
    ~CMostStandardFblockData();

    int m_0;
};

class CMostStandardMethodfe3 {
public:
    ~CMostStandardMethodfe3();

    int m_0;
};

class CMostStandardFblockData2 {
public:
    ~CMostStandardFblockData2();

    int m_0;
};

class CMostStandardMethodfe1 {
public:
    ~CMostStandardMethodfe1();

    int m_0;
};

class CMostStandardMethod106 {
public:
    ~CMostStandardMethod106();

    int m_0;
};

class CMostStandardMethod105 {
public:
    ~CMostStandardMethod105();

    int m_0;
};

class CMostStandardProperty104 {
public:
    ~CMostStandardProperty104();

    int m_0;
};

class CMostStandardMethod102 {
public:
    ~CMostStandardMethod102();

    int m_0;
};

class CMostStandardMethod101 {
public:
    ~CMostStandardMethod101();

    int m_0;
};

class CMostStandardProperty100 {
public:
    ~CMostStandardProperty100();

    int m_0;
};

class CMostStandardFblock : public CHBLogDevBase {
public:
    virtual ~CMostStandardFblock();

private:
    CMostStandardProperty100 m_92;
    int m_96[134];
    CMostStandardMethod101 m_632;
    int m_636[136];
    CMostStandardMethod102 m_1180;
    int m_1184[113];
    CMostStandardProperty104 m_1636;
    int m_1640[123];
    CMostStandardMethod105 m_2132;
    int m_2136[136];
    CMostStandardMethod106 m_2680;
    int m_2684[113];
    CMostStandardMethodfe1 m_3136;
    int m_3140[148];
    CMostStandardFblockData2 m_3732;
    int m_3736[125];
    CMostStandardMethodfe3 m_4236;
    int m_4240[148];
    CMostStandardFblockData m_4832;
    int m_4836[125];
    CMostStandardPropertyfe5 m_5336;
};

CMostStandardFblock::~CMostStandardFblock()
{
}
