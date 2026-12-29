/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CLwtJobBaseBase=0x0991e94c _ZN15CLwtJobBaseBaseC2Ev=0x08f0d868 _ZTV11CLwtJobBase=0x0991e920 _ZN15CLwtJobBaseBaseD2Ev=0x08f0d880 _ZN11CLwtJobBaseD2Ev=0x08f0d940 _ZTV20CLwtSDSTranslateList=0x0991fd58 _ZN11CLwtJobBaseC2Ev=0x08f0d8fc _ZN20CLwtSDSTranslateListC1Ev=0x08f16578 _ZTV27CLwtPoiSearchResultBaseBase=0x09920128 _ZN27CLwtPoiSearchResultBaseBaseC2Ev=0x08f16ec0 _ZTV16CLwtLanguageList=0x09a1e3a0 _ZN20CLwtLanguageListBaseC2Ev=0x08f1700c _ZN16CLwtLanguageListC1Ev=0x08f17070 _ZTV19CLwtPoiSearchResult=0x099200e0 _ZN23CLwtPoiSearchResultBaseD2Ev=0x08f18194 _ZN19CLwtPoiSearchResultD1Ev=0x08f181f0 _ZTV20CLwtPoiSearchManager=0x09920f28 _ZN17CLwtPoiResultListD1Ev=0x08f2b7e0 _ZN24CLwtPoiSearchManagerDataD1Ev=0x08f2c91c _ZN20CLwtPoiSearchManagerD1Ev=0x08f1c720 _ZN23CLwtPoiDetailResultDataD1Ev=0x08f24b04 _ZN16CAliasByTextBaseC2Ev=0x08f28808 _ZN15CLwtFilterRangeC1Ett=0x08f2d012 _ZTV28CLwtMultiCriterionFilterBase=0x099233e8 _ZN28CLwtMultiCriterionFilterBaseC2Ev=0x08f2d3cc */

#pragma interface

class CAliasByTextBase {
public:
    CAliasByTextBase();

    int m_0;
    int m_4;
    int m_8;
};

class CLwtFilterRange {
public:
    CLwtFilterRange(unsigned short value1, unsigned short value2);

    unsigned short m_0;
    unsigned short m_2;
};

class CLwtJobBaseBase {
public:
    CLwtJobBaseBase();
    virtual ~CLwtJobBaseBase();
};

class CLwtJobBase : public CLwtJobBaseBase {
public:
    CLwtJobBase();
    virtual ~CLwtJobBase();
    void closeDatabase() __asm__("FUN_08f0d928");
};

class CLwtLanguageListBase {
public:
    CLwtLanguageListBase();
    virtual ~CLwtLanguageListBase();
};

class CLwtLanguageListData {
public:
    int m_0;
};

class CLwtLanguageList : public CLwtLanguageListBase {
public:
    CLwtLanguageList();
    virtual ~CLwtLanguageList();

    int m_4;
    CLwtLanguageListData m_8;
};

class CLwtMultiCriterionFilterBase {
public:
    CLwtMultiCriterionFilterBase();
    virtual ~CLwtMultiCriterionFilterBase();

    int m_4;
};

class CLwtPoiDetailResultData {
public:
    ~CLwtPoiDetailResultData();
};

class CLwtPoiResultList {
public:
    ~CLwtPoiResultList();

    int m_0;
};

class CLwtPoiSearchManagerData {
public:
    ~CLwtPoiSearchManagerData();

    int m_0;
};

class CLwtPoiSearchManager : public CLwtJobBase {
public:
    virtual ~CLwtPoiSearchManager();
    void release() __asm__("FUN_08f242f8");

    int m_4[8];
    CLwtPoiSearchManagerData m_36;
    int m_40[2316];
    CLwtPoiResultList m_9304;
};

class CLwtPoiSearchResultBase {
public:
    virtual ~CLwtPoiSearchResultBase();
};

class CLwtPoiSearchResult : public CLwtPoiSearchResultBase {
public:
    virtual ~CLwtPoiSearchResult();
};

class CLwtPoiSearchResultBaseBase {
public:
    CLwtPoiSearchResultBaseBase();
    virtual ~CLwtPoiSearchResultBaseBase();
};

class CLwtSDSTranslateList : public CLwtJobBase {
public:
    CLwtSDSTranslateList();
    virtual ~CLwtSDSTranslateList();
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CLwtJobBaseBase::CLwtJobBaseBase()
{
}

CLwtJobBase::~CLwtJobBase()
{
    closeDatabase();
}

CLwtSDSTranslateList::CLwtSDSTranslateList()
{
}

CLwtPoiSearchResultBaseBase::CLwtPoiSearchResultBaseBase()
{
}

CLwtLanguageList::CLwtLanguageList()
{
    m_4 = 0;
    hbMemset(&m_8, 0, 48);
}

CLwtPoiSearchResult::~CLwtPoiSearchResult()
{
}

CLwtPoiSearchManager::~CLwtPoiSearchManager()
{
    release();
    closeDatabase();
}

CLwtPoiDetailResultData::~CLwtPoiDetailResultData()
{
}

CAliasByTextBase::CAliasByTextBase()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CLwtFilterRange::CLwtFilterRange(unsigned short value1, unsigned short value2)
{
    m_0 = value1;
    m_2 = value2;
}

CLwtMultiCriterionFilterBase::CLwtMultiCriterionFilterBase()
{
    m_4 = 3;
}
