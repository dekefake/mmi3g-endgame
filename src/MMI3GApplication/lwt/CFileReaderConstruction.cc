/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CFileReader=0x09a1ca28 _ZN11CFileReaderC1Ev=0x09384014 _ZN15CFileReaderBaseD2Ev=0x09383fc8 _ZN11CFileReaderD1Ev=0x0938402c _ZTV10CMemoryMap=0x09a1ca3c _ZN10CMemoryMapC1Ev=0x0938404c _ZN10CMemoryMapD1Ev=0x09384064 _ZTV15CLwtTimesDetail=0x09a1e3c8 _ZN15CLwtEntryDetailC2Ei=0x08f1e55c _ZN15CLwtTimesDetailC1Ei=0x0938a904 _ZTV20CLwtIdentifierDetail=0x09a1e3e4 _ZN20CLwtIdentifierDetailC1Ei=0x0938a960 _ZTV14CLwtNameDetail=0x09a1e400 _ZN14CLwtNameDetailC1Ei=0x0938a9b0 _ZTV17CLwtAddressDetail=0x09a1e41c _ZN17CLwtAddressDetailC1Ei=0x0938aa00 _ZTV14CLwtFlagDetail=0x09a1e438 _ZN14CLwtFlagDetailC1Ei=0x0938aa50 _ZTV14CLwtPairDetail=0x09a1e454 _ZN14CLwtPairDetailC1Ei=0x0938aab0 _ZTV14CLwtTypeDetail=0x09a1f370 _ZN14CLwtTypeDetailC1Ei=0x0938ab10 _ZN15CDetailHeadBaseC2Ev=0x08f1e5ec _ZN11CDetailHeadC1Ei=0x0938ab6c _ZTV14CLwtWaysDetail=0x09a1f300 _ZN14CLwtWaysDetailC1Ei=0x0938ac3c _ZTV14CLwtMarkDetail=0x09a1f31c _ZN14CLwtMarkDetailC1Ei=0x0938acac _ZTV14CLwtAreaDetail=0x09a1f338 _ZN14CLwtAreaDetailC1Ei=0x0938ad1c */

#pragma interface

class CDetailHeadBase {
public:
    CDetailHeadBase();

    int m_0;
};

class CDetailHead : public CDetailHeadBase {
public:
    CDetailHead(int value);

    int m_4;
    signed char m_8;
};

class CFileReaderBase {
public:
    virtual ~CFileReaderBase();
};

class CFileReader : public CFileReaderBase {
public:
    CFileReader();
    virtual ~CFileReader();
};

class CLwtEntryDetail {
public:
    CLwtEntryDetail(int value);
    virtual ~CLwtEntryDetail();

    int m_4;
};

class CLwtAddressDetailData {
public:
    void init(int value) __asm__("FUN_0938a9ec");

    int m_0;
};

class CLwtAddressDetail : public CLwtEntryDetail {
public:
    CLwtAddressDetail(int value);
    virtual ~CLwtAddressDetail();

    CLwtAddressDetailData m_8;
};

class CLwtAreaDetailData {
public:
    void init(int value) __asm__("FUN_0938ad08");

    int m_0;
};

class CLwtAreaDetail : public CLwtEntryDetail {
public:
    CLwtAreaDetail(int value);
    virtual ~CLwtAreaDetail();

    CLwtAreaDetailData m_8;
};

class CLwtFlagDetailData {
public:
    void init(int value) __asm__("FUN_0938aa3c");

    int m_0;
};

class CLwtFlagDetail : public CLwtEntryDetail {
public:
    CLwtFlagDetail(int value);
    virtual ~CLwtFlagDetail();

    CLwtFlagDetailData m_8;
};

class CLwtIdentifierDetailData {
public:
    void init(int value) __asm__("FUN_0938a940");

    int m_0;
};

class CLwtIdentifierDetail : public CLwtEntryDetail {
public:
    CLwtIdentifierDetail(int value);
    virtual ~CLwtIdentifierDetail();

    CLwtIdentifierDetailData m_8;
};

class CLwtMarkDetailData {
public:
    void init(int value) __asm__("FUN_0938ac98");

    int m_0;
};

class CLwtMarkDetail : public CLwtEntryDetail {
public:
    CLwtMarkDetail(int value);
    virtual ~CLwtMarkDetail();

    CLwtMarkDetailData m_8;
};

class CLwtNameDetailData {
public:
    void init(int value) __asm__("FUN_0938a99c");

    int m_0;
};

class CLwtNameDetail : public CLwtEntryDetail {
public:
    CLwtNameDetail(int value);
    virtual ~CLwtNameDetail();

    CLwtNameDetailData m_8;
};

class CLwtPairDetailData {
public:
    void init(int value, int value7) __asm__("FUN_0938aa8c");

    int m_0;
};

class CLwtPairDetail : public CLwtEntryDetail {
public:
    CLwtPairDetail(int value);
    virtual ~CLwtPairDetail();

    CLwtPairDetailData m_8;
};

class CLwtTimesDetailData {
public:
    void init(int value, int value7) __asm__("FUN_08f1e604");

    int m_0;
};

class CLwtTimesDetail : public CLwtEntryDetail {
public:
    CLwtTimesDetail(int value);
    virtual ~CLwtTimesDetail();

    CLwtTimesDetailData m_8;
};

class CLwtTypeDetailData {
public:
    void init(int value) __asm__("FUN_0938aaec");

    int m_0;
};

class CLwtTypeDetail : public CLwtEntryDetail {
public:
    CLwtTypeDetail(int value);
    virtual ~CLwtTypeDetail();

    CLwtTypeDetailData m_8;
};

class CLwtWaysDetailData {
public:
    void init(int value) __asm__("FUN_0938ac14");

    int m_0;
};

class CLwtWaysDetail : public CLwtEntryDetail {
public:
    CLwtWaysDetail(int value);
    virtual ~CLwtWaysDetail();

    CLwtWaysDetailData m_8;
};

class CMemoryMap : public CFileReaderBase {
public:
    CMemoryMap();
    virtual ~CMemoryMap();
};

CFileReader::CFileReader()
{
}

CFileReader::~CFileReader()
{
}

CMemoryMap::CMemoryMap()
{
}

CMemoryMap::~CMemoryMap()
{
}

CLwtTimesDetail::CLwtTimesDetail(int value)
    : CLwtEntryDetail(8)
{
    m_8.init(value, 0);
}

CLwtIdentifierDetail::CLwtIdentifierDetail(int value)
    : CLwtEntryDetail(8)
{
    m_8.init(value);
}

CLwtNameDetail::CLwtNameDetail(int value)
    : CLwtEntryDetail(124)
{
    m_8.init(value);
}

CLwtAddressDetail::CLwtAddressDetail(int value)
    : CLwtEntryDetail(244)
{
    m_8.init(value);
}

CLwtFlagDetail::CLwtFlagDetail(int value)
    : CLwtEntryDetail(4)
{
    m_8.init(value);
}

CLwtPairDetail::CLwtPairDetail(int value)
    : CLwtEntryDetail(8)
{
    m_8.init(value, 0);
}

CLwtTypeDetail::CLwtTypeDetail(int value)
    : CLwtEntryDetail(12)
{
    m_8.init(value);
}

CDetailHead::CDetailHead(int value)
{
    m_4 = 0;
    m_8 = 0;
}

CLwtWaysDetail::CLwtWaysDetail(int value)
    : CLwtEntryDetail(12)
{
    m_8.init(value);
}

CLwtMarkDetail::CLwtMarkDetail(int value)
    : CLwtEntryDetail(4)
{
    m_8.init(value);
}

CLwtAreaDetail::CLwtAreaDetail(int value)
    : CLwtEntryDetail(6)
{
    m_8.init(value);
}
