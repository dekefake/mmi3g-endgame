/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CFileReaderBase=0x09a1c998 _ZN15CFileReaderBaseD2Ev=0x09383fc8 _ZN14CInputExpanderC1Ev=0x093850a8 _ZN14CLwtNameDetailD1Ev=0x09389f10 _ZN20CLwtIdentifierDetailD1Ev=0x09389ec4 _ZN14CLwtAreaDetailD1Ev=0x0938ad58 _ZN14CLwtMarkDetailD1Ev=0x0938ace8 _ZN14CLwtWaysDetailD1Ev=0x0938ac78 _ZN14CLwtPairDetailD1Ev=0x09389ff4 _ZN17CLwtAddressDetailD1Ev=0x09389f5c _ZN14CLwtFlagDetailD1Ev=0x09389fa8 _ZN18CLwtPositionDetailD1Ev=0x0938abdc _ZN14CLwtTypeDetailD1Ev=0x0938ab4c _ZN17CLwtListItemValueD1Ev=0x08f1e66c _ZN27CLwtPoiSearchListResultDataD1Ev=0x0938aec4 */

#pragma interface

class CFileReaderBase {
public:
    virtual ~CFileReaderBase();
};

class CInputExpanderData {
public:
    int m_0;
};

class CInputExpander {
public:
    CInputExpander();

    int m_0;
    int m_4;
    int m_8;
    CInputExpanderData m_12;
    int m_16[255];
    int m_1036;
    int m_1040;
};

class CLwtAddressDetail {
public:
    ~CLwtAddressDetail();

    int m_0;
};

class CLwtAreaDetail {
public:
    ~CLwtAreaDetail();

    int m_0;
};

class CLwtFlagDetail {
public:
    ~CLwtFlagDetail();

    int m_0;
};

class CLwtIdentifierDetail {
public:
    ~CLwtIdentifierDetail();

    int m_0;
};

class CLwtListItemValue {
public:
    ~CLwtListItemValue();

    int m_0;
};

class CLwtMarkDetail {
public:
    ~CLwtMarkDetail();

    int m_0;
};

class CLwtNameDetail {
public:
    ~CLwtNameDetail();

    int m_0;
};

class CLwtPairDetail {
public:
    ~CLwtPairDetail();

    int m_0;
};

class CLwtWaysDetail {
public:
    ~CLwtWaysDetail();

    int m_0;
};

class CLwtPositionDetail {
public:
    ~CLwtPositionDetail();

    int m_0;
};

class CLwtTypeDetail {
public:
    ~CLwtTypeDetail();

    int m_0;
};

class CLwtPoiSearchListResultData {
public:
    ~CLwtPoiSearchListResultData();

    int m_0[23];
    CLwtListItemValue m_92;
    int m_96[3];
    CLwtTypeDetail m_108;
    int m_112[4];
    CLwtPositionDetail m_128;
    int m_132[7];
    CLwtFlagDetail m_160;
    int m_164[2];
    CLwtAddressDetail m_172;
    int m_176[62];
    CLwtPairDetail m_424;
    int m_428[3];
    CLwtWaysDetail m_440;
    int m_444[4];
    CLwtMarkDetail m_460;
    int m_464[2];
    CLwtAreaDetail m_472;
    int m_476[3];
    CLwtIdentifierDetail m_488;
    int m_492[3];
    CLwtNameDetail m_504;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CFileReaderBase::~CFileReaderBase()
{
}

CInputExpander::CInputExpander()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    hbMemset(&m_12, 0, 1024);
    m_1036 = 0;
    m_1040 = 0;
}

CLwtPoiSearchListResultData::~CLwtPoiSearchListResultData()
{
}
