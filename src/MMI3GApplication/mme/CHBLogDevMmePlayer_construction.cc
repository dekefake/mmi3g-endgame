/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CMmePlayerArray107C1Ev=0x09207648 _ZN18CMmePlayerArray117C1Ev=0x09207888 _ZN21CMediaPlayerMethod111C1Ev=0x0920476c _ZN21CMediaPlayerMethod112C1Ev=0x09204a84 _ZN21CMediaPlayerMethod462C1Ev=0x09205f48 _ZN23CMediaPlayerProperty110C1Ev=0x09206cbc _ZN23CMediaPlayerProperty114C1Ev=0x09206a64 _ZN23CMediaPlayerProperty460C1Ev=0x0920666c _ZN23CMediaPlayerProperty461C1Ev=0x09205cdc _ZN23CMediaPlayerProperty463C1Ev=0x092062bc _ZN23CMediaPlayerProperty465C1Ev=0x09206498 _ZN23CMediaPlayerProperty466C1Ev=0x09206848 _ZN23CMediaPlayerPropertycddC1Ev=0x09205ab0 _ZN23CMediaPlayerPropertycdeC1Ev=0x09205778 _ZN23CMediaPlayerPropertycdfC1Ev=0x0920556c _ZN23CMediaPlayerPropertycecC1Ev=0x0920534c _ZN23CMediaPlayerPropertycfdC1Ev=0x09204f5c _ZN23CMediaPlayerPropertycfeC1Ev=0x092050f8 _ZN23CMediaPlayerPropertycffC1Ev=0x09204d08 _ZN5SDataC2Ev=0x084fd304 _ZN6SData2C1Ei=0x09207f44 _ZTV6SData2=0x099e15fc */
#pragma interface

class SData {
public:
    SData();
    ~SData();
    virtual void vf00();

    char m_unused4[9680];
};

class CMediaPlayerMethod111 {
public:
    CMediaPlayerMethod111();
    ~CMediaPlayerMethod111();

    char m_data0[548];
};

class CMediaPlayerMethod112 {
public:
    CMediaPlayerMethod112();
    ~CMediaPlayerMethod112();

    char m_data0[456];
};

class CMediaPlayerPropertycff {
public:
    CMediaPlayerPropertycff();
    ~CMediaPlayerPropertycff();

    char m_data0[496];
};

class CMediaPlayerPropertycfd {
public:
    CMediaPlayerPropertycfd();
    ~CMediaPlayerPropertycfd();

    char m_data0[448];
};

class CMediaPlayerPropertycfe {
public:
    CMediaPlayerPropertycfe();
    ~CMediaPlayerPropertycfe();

    char m_data0[496];
};

class CMediaPlayerPropertycec {
public:
    CMediaPlayerPropertycec();
    ~CMediaPlayerPropertycec();

    char m_data0[472];
};

class CMediaPlayerPropertycdf {
public:
    CMediaPlayerPropertycdf();
    ~CMediaPlayerPropertycdf();

    char m_data0[496];
};

class CMediaPlayerPropertycde {
public:
    CMediaPlayerPropertycde();
    ~CMediaPlayerPropertycde();

    char m_data0[656];
};

class CMediaPlayerPropertycdd {
public:
    CMediaPlayerPropertycdd();
    ~CMediaPlayerPropertycdd();

    char m_data0[472];
};

class CMediaPlayerProperty461 {
public:
    CMediaPlayerProperty461();
    ~CMediaPlayerProperty461();

    char m_data0[496];
};

class CMediaPlayerMethod462 {
public:
    CMediaPlayerMethod462();
    ~CMediaPlayerMethod462();

    char m_data0[552];
};

class CMediaPlayerProperty463 {
public:
    CMediaPlayerProperty463();
    ~CMediaPlayerProperty463();

    char m_data0[448];
};

class CMediaPlayerProperty465 {
public:
    CMediaPlayerProperty465();
    ~CMediaPlayerProperty465();

    char m_data0[448];
};

class CMediaPlayerProperty460 {
public:
    CMediaPlayerProperty460();
    ~CMediaPlayerProperty460();

    char m_data0[448];
};

class CMediaPlayerProperty466 {
public:
    CMediaPlayerProperty466();
    ~CMediaPlayerProperty466();

    char m_data0[472];
};

class CMediaPlayerProperty114 {
public:
    CMediaPlayerProperty114();
    ~CMediaPlayerProperty114();

    char m_data0[496];
};

class CMediaPlayerProperty110 {
public:
    CMediaPlayerProperty110();
    ~CMediaPlayerProperty110();

    char m_data0[588];
};

class CMmePlayerArray117 {
public:
    CMmePlayerArray117();
    ~CMmePlayerArray117();

    char m_data0[696];
};

class CMmePlayerArray107 {
public:
    CMmePlayerArray107();
    ~CMmePlayerArray107();

    char m_data[4];
};

class SData2 : public SData {
public:
    SData2(int value);
    void registerFunctions(int) __asm__("FUN_09207ac8");

    CMediaPlayerMethod111 m_9684;
    CMediaPlayerMethod112 m_10232;
    CMediaPlayerPropertycff m_10688;
    CMediaPlayerPropertycfd m_11184;
    CMediaPlayerPropertycfe m_11632;
    CMediaPlayerPropertycec m_12128;
    CMediaPlayerPropertycdf m_12600;
    CMediaPlayerPropertycde m_13096;
    CMediaPlayerPropertycdd m_13752;
    CMediaPlayerProperty461 m_14224;
    CMediaPlayerMethod462 m_14720;
    CMediaPlayerProperty463 m_15272;
    CMediaPlayerProperty465 m_15720;
    CMediaPlayerProperty460 m_16168;
    CMediaPlayerProperty466 m_16616;
    CMediaPlayerProperty114 m_17088;
    CMediaPlayerProperty110 m_17584;
    CMmePlayerArray117 m_18172;
    CMmePlayerArray107 m_18868;
};

SData2::SData2(int value)
{
    registerFunctions(value);
}
