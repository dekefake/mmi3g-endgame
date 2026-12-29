/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CEditor513C1Ev=0x0874def4 _ZN11CEditor3072C1Ev=0x0874f090 _ZN11CPlayer1043C1Ev=0x08750164 _ZN11CPlayer1056C1Ev=0x08750074 _ZN12CBrowser3361C1Ev=0x08750be8 _ZN13CHBLogDevBaseC2Ev=0x08c6ed74 _ZN31CExternalMediaPlayerProperty202C1Ev=0x0874e16c _ZN31CExternalMediaPlayerProperty412C1Ev=0x0874e3d8 _ZN31CExternalMediaPlayerProperty430C1Ev=0x0874e5f8 _ZN31CExternalMediaPlayerProperty431C1Ev=0x0874e808 _ZN31CExternalMediaPlayerProperty450C1Ev=0x0874ea24 _ZN31CExternalMediaPlayerProperty451C1Ev=0x0874ee68 _ZN31CExternalMediaPlayerProperty452C1Ev=0x0874ec4c _ZN31CExternalMediaPlayerPropertyc02C1Ev=0x0874f580 _ZN31CExternalMediaPlayerPropertyc04C1Ev=0x0874f814 _ZN31CExternalMediaPlayerPropertyc06C1Ev=0x0874fac8 _ZN31CExternalMediaPlayerPropertyd02C1Ev=0x0874f36c _ZN5SDataC1Ei=0x087515dc _ZN8CList512C1Ev=0x0874dcd8 _ZN8CMenu260C1Ev=0x0874da18 _ZTV5SData=0x095e190c */
#pragma interface

class CHBLogDevBase {
public:
    CHBLogDevBase();
    ~CHBLogDevBase();
    virtual void vf00();

    char m_unused4[88];
};

class CMenu260 {
public:
    CMenu260();
    ~CMenu260();

    char m_data0[544];
};

class CList512 {
public:
    CList512();
    ~CList512();

    char m_data0[496];
};

class CEditor513 {
public:
    CEditor513();
    ~CEditor513();

    char m_data0[500];
};

class CExternalMediaPlayerProperty202 {
public:
    CExternalMediaPlayerProperty202();
    ~CExternalMediaPlayerProperty202();

    char m_data0[520];
};

class CExternalMediaPlayerProperty412 {
public:
    CExternalMediaPlayerProperty412();
    ~CExternalMediaPlayerProperty412();

    char m_data0[496];
};

class CPlayer1043 {
public:
    CPlayer1043();
    ~CPlayer1043();

    char m_data0[488];
};

class CPlayer1056 {
public:
    CPlayer1056();
    ~CPlayer1056();

    char m_data0[504];
};

class CExternalMediaPlayerProperty430 {
public:
    CExternalMediaPlayerProperty430();
    ~CExternalMediaPlayerProperty430();

    char m_data0[496];
};

class CExternalMediaPlayerProperty431 {
public:
    CExternalMediaPlayerProperty431();
    ~CExternalMediaPlayerProperty431();

    char m_data0[496];
};

class CExternalMediaPlayerProperty450 {
public:
    CExternalMediaPlayerProperty450();
    ~CExternalMediaPlayerProperty450();

    char m_data0[496];
};

class CExternalMediaPlayerProperty452 {
public:
    CExternalMediaPlayerProperty452();
    ~CExternalMediaPlayerProperty452();

    char m_data0[496];
};

class CExternalMediaPlayerProperty451 {
public:
    CExternalMediaPlayerProperty451();
    ~CExternalMediaPlayerProperty451();

    char m_data0[496];
};

class CEditor3072 {
public:
    CEditor3072();
    ~CEditor3072();

    char m_data0[524];
};

class CExternalMediaPlayerPropertyd02 {
public:
    CExternalMediaPlayerPropertyd02();
    ~CExternalMediaPlayerPropertyd02();

    char m_data0[496];
};

class CBrowser3361 {
public:
    CBrowser3361();
    ~CBrowser3361();

    char m_data0[600];
};

class CExternalMediaPlayerPropertyc02 {
public:
    CExternalMediaPlayerPropertyc02();
    ~CExternalMediaPlayerPropertyc02();

    char m_data0[564];
};

class CExternalMediaPlayerPropertyc04 {
public:
    CExternalMediaPlayerPropertyc04();
    ~CExternalMediaPlayerPropertyc04();

    char m_data0[564];
};

class CExternalMediaPlayerPropertyc06 {
public:
    CExternalMediaPlayerPropertyc06();
    ~CExternalMediaPlayerPropertyc06();

    char m_data[4];
};

class SData : public CHBLogDevBase {
public:
    SData(int value);
    void attachViews(int) __asm__("FUN_0875119c");

    CMenu260 m_92;
    CList512 m_636;
    CEditor513 m_1132;
    CExternalMediaPlayerProperty202 m_1632;
    CExternalMediaPlayerProperty412 m_2152;
    CPlayer1043 m_2648;
    CPlayer1056 m_3136;
    CExternalMediaPlayerProperty430 m_3640;
    CExternalMediaPlayerProperty431 m_4136;
    CExternalMediaPlayerProperty450 m_4632;
    CExternalMediaPlayerProperty452 m_5128;
    CExternalMediaPlayerProperty451 m_5624;
    CEditor3072 m_6120;
    CExternalMediaPlayerPropertyd02 m_6644;
    CBrowser3361 m_7140;
    CExternalMediaPlayerPropertyc02 m_7740;
    CExternalMediaPlayerPropertyc04 m_8304;
    CExternalMediaPlayerPropertyc06 m_8868;
};

SData::SData(int value)
{
    attachViews(value);
}
