/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CPlayer1043D1Ev=0x08750804 _ZN11CPlayer1056D1Ev=0x08750584 _ZN13CHBLogDevBaseD2Ev=0x08c6ef34 _ZN31CExternalMediaPlayerProperty104D1Ev=0x0874db90 _ZN31CExternalMediaPlayerProperty202D1Ev=0x0874e2a0 _ZN31CExternalMediaPlayerPropertyc00D1Ev=0x0874f240 _ZN31CExternalMediaPlayerPropertyc02D1Ev=0x0874f6cc _ZN31CExternalMediaPlayerPropertyc04D1Ev=0x0874f980 _ZN31CExternalMediaPlayerPropertyc06D1Ev=0x0874fc54 _ZN36CExternalMediaPlayerProp104ArrayBaseD1Ev=0x0874ddd8 _ZN47CExternalMediaPlayerProperty104LogFuncPropArrayD1Ev=0x0874ffdc _ZN48CExternalMediaPlayerProperty104LogFuncPropRecordD1Ev=0x0874e050 _ZN49CExternalMediaPlayerProperty104LogFuncPropSingle2D1Ev=0x0874e4dc _ZN49CExternalMediaPlayerProperty104LogFuncPropSingle3D1Ev=0x0874e6ec _ZN49CExternalMediaPlayerProperty104LogFuncPropSingle4D1Ev=0x0874e908 _ZN49CExternalMediaPlayerProperty104LogFuncPropSingle5D1Ev=0x0874eb30 _ZN49CExternalMediaPlayerProperty104LogFuncPropSingle6D1Ev=0x0874ed4c _ZN49CExternalMediaPlayerProperty104LogFuncPropSingle7D1Ev=0x0874ef74 _ZN49CExternalMediaPlayerProperty104LogFuncPropSingle8D1Ev=0x0874f464 _ZN6SData2D0Ev=0x08750920 _ZTV6SData2=0x095e190c _ZdlPv=0x0807e414 */
#pragma interface

class SData;

class CMostRemoteBlock {
public:
    int registerProperty(SData *) __asm__("FUN_08091478");

    char m_data0[172];
};

class SData {
public:
    char m_data0[520];
};

class CEnhancedTestabilityDevice {
public:
    void registerProperties(int id, int existing) __asm__("FUN_0874d7f4");

    CMostRemoteBlock m_0;
    signed char m_172;
    signed char m_173;
    signed char m_174;
    char m_unused175[9];
    SData m_184;
    SData m_704;
};

class CHBLogDevBase {
public:
    virtual ~CHBLogDevBase();

    char m_unused4[88];
};

class CExternalMediaPlayerProperty104 {
public:
    ~CExternalMediaPlayerProperty104();

    char m_data0[544];
};

class CExternalMediaPlayerProp104ArrayBase {
public:
    ~CExternalMediaPlayerProp104ArrayBase();

    char m_data0[496];
};

class CExternalMediaPlayerProperty104LogFuncPropRecord {
public:
    ~CExternalMediaPlayerProperty104LogFuncPropRecord();

    char m_data0[500];
};

class CExternalMediaPlayerProperty202 {
public:
    ~CExternalMediaPlayerProperty202();

    char m_data0[520];
};

class CExternalMediaPlayerProperty104LogFuncPropSingle2 {
public:
    ~CExternalMediaPlayerProperty104LogFuncPropSingle2();

    char m_data0[496];
};

class CPlayer1043 {
public:
    ~CPlayer1043();

    char m_data0[488];
};

class CPlayer1056 {
public:
    ~CPlayer1056();

    char m_data0[504];
};

class CExternalMediaPlayerProperty104LogFuncPropSingle3 {
public:
    ~CExternalMediaPlayerProperty104LogFuncPropSingle3();

    char m_data0[496];
};

class CExternalMediaPlayerProperty104LogFuncPropSingle4 {
public:
    ~CExternalMediaPlayerProperty104LogFuncPropSingle4();

    char m_data0[496];
};

class CExternalMediaPlayerProperty104LogFuncPropSingle5 {
public:
    ~CExternalMediaPlayerProperty104LogFuncPropSingle5();

    char m_data0[496];
};

class CExternalMediaPlayerProperty104LogFuncPropSingle6 {
public:
    ~CExternalMediaPlayerProperty104LogFuncPropSingle6();

    char m_data0[496];
};

class CExternalMediaPlayerProperty104LogFuncPropSingle7 {
public:
    ~CExternalMediaPlayerProperty104LogFuncPropSingle7();

    char m_data0[496];
};

class CExternalMediaPlayerPropertyc00 {
public:
    ~CExternalMediaPlayerPropertyc00();

    char m_data0[524];
};

class CExternalMediaPlayerProperty104LogFuncPropSingle8 {
public:
    ~CExternalMediaPlayerProperty104LogFuncPropSingle8();

    char m_data0[496];
};

class CExternalMediaPlayerProperty104LogFuncPropArray {
public:
    ~CExternalMediaPlayerProperty104LogFuncPropArray();

    char m_data0[600];
};

class CExternalMediaPlayerPropertyc02 {
public:
    ~CExternalMediaPlayerPropertyc02();

    char m_data0[564];
};

class CExternalMediaPlayerPropertyc04 {
public:
    ~CExternalMediaPlayerPropertyc04();

    char m_data0[564];
};

class CExternalMediaPlayerPropertyc06 {
public:
    ~CExternalMediaPlayerPropertyc06();

    char m_data[4];
};

class SData2 : public CHBLogDevBase {
public:
    virtual ~SData2();

    CExternalMediaPlayerProperty104 m_92;
    CExternalMediaPlayerProp104ArrayBase m_636;
    CExternalMediaPlayerProperty104LogFuncPropRecord m_1132;
    CExternalMediaPlayerProperty202 m_1632;
    CExternalMediaPlayerProperty104LogFuncPropSingle2 m_2152;
    CPlayer1043 m_2648;
    CPlayer1056 m_3136;
    CExternalMediaPlayerProperty104LogFuncPropSingle3 m_3640;
    CExternalMediaPlayerProperty104LogFuncPropSingle4 m_4136;
    CExternalMediaPlayerProperty104LogFuncPropSingle5 m_4632;
    CExternalMediaPlayerProperty104LogFuncPropSingle6 m_5128;
    CExternalMediaPlayerProperty104LogFuncPropSingle7 m_5624;
    CExternalMediaPlayerPropertyc00 m_6120;
    CExternalMediaPlayerProperty104LogFuncPropSingle8 m_6644;
    CExternalMediaPlayerProperty104LogFuncPropArray m_7140;
    CExternalMediaPlayerPropertyc02 m_7740;
    CExternalMediaPlayerPropertyc04 m_8304;
    CExternalMediaPlayerPropertyc06 m_8868;
};

void CEnhancedTestabilityDevice::registerProperties(int id, int existing)
{
    m_0.registerProperty(&m_184);
    m_0.registerProperty(&m_704);
    m_172 = 0;
    m_173 = 3;
    m_174 = 0;
}

SData2::~SData2()
{
}
