/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV35CAvSourceMethod103LogFuncPropSingle=0x09985b38 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN20CHBLogFuncPropSingleD2Ev=0x08186f34 _ZN35CAvSourceMethod103LogFuncPropSingleD0Ev=0x0904f900 _ZdlPv=0x0807e414 _ZTV34CAvSourceMethod103LogFuncPropArray=0x099859e8 _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN19CHBLogFuncPropArrayD2Ev=0x08c628dc _ZN34CAvSourceMethod103LogFuncPropArrayD1Ev=0x0904fd18 _ZN34CAvSourceMethod103LogFuncPropArrayD0Ev=0x0904fcc0 _ZTV36CAvSourceMethod103MostStandardFblock=0x09985c18 _ZN20CAvSourceProperty202D1Ev=0x0904fb2c _ZN40CAvSourceMethod103MostStandardFblockDataD1Ev=0x0904f898 _ZN20CAvSourceProperty200D1Ev=0x0904f61c _ZN20CAvSourceProperty116D1Ev=0x0904f370 _ZN18CAvSourceMethod103D1Ev=0x0904f0b0 _ZN19CMostStandardFblockD2Ev=0x08e44470 _ZN36CAvSourceMethod103MostStandardFblockD1Ev=0x0904fe00 _ZN36CAvSourceMethod103MostStandardFblockD0Ev=0x0904fd68 */

#pragma interface

class CMostConnection;

class CAvSourceMethod103 {
public:
    ~CAvSourceMethod103();

    int m_0;
};

class CHBLogFuncPropArray {
public:
    virtual ~CHBLogFuncPropArray();

    int m_4[33];
};

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CAvSourceMethod103LogFuncPropArray : public CHBLogFuncPropArray {
public:
    virtual ~CAvSourceMethod103LogFuncPropArray();

    CMostConnection *m_136;
    int m_140[75];
    CHBRecordColumn m_440;
};

class CHBLogFuncPropSingle {
public:
    virtual ~CHBLogFuncPropSingle();

    int m_4[33];
};

class CHBParaTag {
public:
    ~CHBParaTag();

    int m_0;
};

class CAvSourceMethod103LogFuncPropSingle : public CHBLogFuncPropSingle {
public:
    virtual ~CAvSourceMethod103LogFuncPropSingle();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CMostStandardFblock {
public:
    virtual ~CMostStandardFblock();

    int m_4[1462];
};

class CAvSourceProperty202 {
public:
    ~CAvSourceProperty202();

    int m_0;
};

class CAvSourceMethod103MostStandardFblockData {
public:
    ~CAvSourceMethod103MostStandardFblockData();

    int m_0;
};

class CAvSourceProperty200 {
public:
    ~CAvSourceProperty200();

    int m_0;
};

class CAvSourceProperty116 {
public:
    ~CAvSourceProperty116();

    int m_0;
};

class CAvSourceMethod103MostStandardFblock : public CMostStandardFblock {
public:
    virtual ~CAvSourceMethod103MostStandardFblock();

    CAvSourceMethod103 m_5852;
    int m_5856[119];
    CAvSourceMethod103LogFuncPropArray m_6332;
    int m_6776[3];
    CAvSourceProperty116 m_6788;
    int m_6792[117];
    CAvSourceProperty200 m_7260;
    int m_7264[141];
    CAvSourceMethod103MostStandardFblockData m_7828;
    int m_7832[123];
    CAvSourceProperty202 m_8324;
};

class CMostDevice {
public:
    void release(CMostConnection *connection) __asm__("FUN_08c59a58");
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CAvSourceMethod103LogFuncPropSingle::~CAvSourceMethod103LogFuncPropSingle()
{
    CViewContext::current()->release(m_136);
}

CAvSourceMethod103LogFuncPropArray::~CAvSourceMethod103LogFuncPropArray()
{
    CViewContext::current()->release(m_136);
}

CAvSourceMethod103MostStandardFblock::~CAvSourceMethod103MostStandardFblock()
{
}
