/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CMmePlayerArray107D1Ev=0x09207060 _ZN18CMmePlayerArray117D1Ev=0x092071e8 _ZN21CMediaPlayerMethod111D1Ev=0x092048ac _ZN21CMediaPlayerMethod112D1Ev=0x09204b8c _ZN21CMediaPlayerMethod462D1Ev=0x092060b8 _ZN22CMostAudioSourceFblockD2Ev=0x084fcea0 _ZN23CMediaPlayerProperty110D1Ev=0x09206e1c _ZN23CMediaPlayerProperty114D1Ev=0x09206bb0 _ZN23CMediaPlayerProperty460D1Ev=0x09206774 _ZN23CMediaPlayerProperty463D1Ev=0x092063c4 _ZN23CMediaPlayerProperty465D1Ev=0x09206598 _ZN23CMediaPlayerProperty466D1Ev=0x09206968 _ZN23CMediaPlayerPropertycddD1Ev=0x09205be0 _ZN23CMediaPlayerPropertycdeD1Ev=0x0920592c _ZN23CMediaPlayerPropertycecD1Ev=0x09205470 _ZN23CMediaPlayerPropertycfdD1Ev=0x09205024 _ZN38CMediaPlayerMethod111LogFuncPropSingleD1Ev=0x0920565c _ZN44CMediaPlayerMethod111LogFuncPropUnclassifiedD1Ev=0x09204e40 _ZN45CMediaPlayerMethod111LogFuncPropUnclassified2D1Ev=0x09205230 _ZN45CMediaPlayerMethod111LogFuncPropUnclassified3D1Ev=0x09205e2c _ZN5SDataD1Ev=0x09207428 _ZTV5SData=0x099e15fc _ZdlPv=0x0807e414 */
#pragma interface

class CMostAudioSourceFblock {
public:
    virtual ~CMostAudioSourceFblock();

    char m_unused4[9680];
};

class CMediaPlayerMethod111 {
public:
    ~CMediaPlayerMethod111();

    char m_data0[548];
};

class CMediaPlayerMethod112 {
public:
    ~CMediaPlayerMethod112();

    char m_data0[456];
};

class CMediaPlayerMethod111LogFuncPropUnclassified {
public:
    ~CMediaPlayerMethod111LogFuncPropUnclassified();

    char m_data0[496];
};

class CMediaPlayerPropertycfd {
public:
    ~CMediaPlayerPropertycfd();

    char m_data0[448];
};

class CMediaPlayerMethod111LogFuncPropUnclassified2 {
public:
    ~CMediaPlayerMethod111LogFuncPropUnclassified2();

    char m_data0[496];
};

class CMediaPlayerPropertycec {
public:
    ~CMediaPlayerPropertycec();

    char m_data0[472];
};

class CMediaPlayerMethod111LogFuncPropSingle {
public:
    ~CMediaPlayerMethod111LogFuncPropSingle();

    char m_data0[496];
};

class CMediaPlayerPropertycde {
public:
    ~CMediaPlayerPropertycde();

    char m_data0[656];
};

class CMediaPlayerPropertycdd {
public:
    ~CMediaPlayerPropertycdd();

    char m_data0[472];
};

class CMediaPlayerMethod111LogFuncPropUnclassified3 {
public:
    ~CMediaPlayerMethod111LogFuncPropUnclassified3();

    char m_data0[496];
};

class CMediaPlayerMethod462 {
public:
    ~CMediaPlayerMethod462();

    char m_data0[552];
};

class CMediaPlayerProperty463 {
public:
    ~CMediaPlayerProperty463();

    char m_data0[448];
};

class CMediaPlayerProperty465 {
public:
    ~CMediaPlayerProperty465();

    char m_data0[448];
};

class CMediaPlayerProperty460 {
public:
    ~CMediaPlayerProperty460();

    char m_data0[448];
};

class CMediaPlayerProperty466 {
public:
    ~CMediaPlayerProperty466();

    char m_data0[472];
};

class CMediaPlayerProperty114 {
public:
    ~CMediaPlayerProperty114();

    char m_data0[496];
};

class CMediaPlayerProperty110 {
public:
    ~CMediaPlayerProperty110();

    char m_data0[588];
};

class CMmePlayerArray117 {
public:
    ~CMmePlayerArray117();

    char m_data0[696];
};

class CMmePlayerArray107 {
public:
    ~CMmePlayerArray107();

    char m_data[4];
};

class SData : public CMostAudioSourceFblock {
public:
    virtual ~SData();

    CMediaPlayerMethod111 m_9684;
    CMediaPlayerMethod112 m_10232;
    CMediaPlayerMethod111LogFuncPropUnclassified m_10688;
    CMediaPlayerPropertycfd m_11184;
    CMediaPlayerMethod111LogFuncPropUnclassified2 m_11632;
    CMediaPlayerPropertycec m_12128;
    CMediaPlayerMethod111LogFuncPropSingle m_12600;
    CMediaPlayerPropertycde m_13096;
    CMediaPlayerPropertycdd m_13752;
    CMediaPlayerMethod111LogFuncPropUnclassified3 m_14224;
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

SData::~SData()
{
}
