/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CISLitParserC1Ei=0x08ccea40 _ZN14CISLitLocationC1Ev=0x0822c3c6 _ZN15CLwtPoiDatabaseC1Ei=0x08f2a158 _ZN17CLwtDetailsWriterC1Ev=0x0938ad8c _ZN17CLwtPoiSearchAreaC1Ev=0x08301d74 _ZN19CLwtPoiDetailResultC1Ev=0x08f2504c _ZN23CLwtPoiSearchListResultC1Ev=0x08f25a9c _ZN24CLwtPoiMultiSearchResultC2EiP5SDatai=0x08f266b0 _ZN6SData2C1Ev=0x08f24ad4 _ZTV19CLwtPoiDetailResult=0x09922838 _ZTV23CLwtPoiSearchListResult=0x099228b0 memcpy=0x08049910 */
#pragma interface

class SData;
class SLwtPoiRequest;
class SData3;

class CLwtPoiMultiSearchResult {
public:
    CLwtPoiMultiSearchResult(int, SData *, int);
    ~CLwtPoiMultiSearchResult();
    virtual void vf00();

    char m_unused4[6092];
};

class SData {
public:
    char m_data0[2240];
};

class SData2 {
public:
    SData2();
    ~SData2();

    char m_data0[4680];
};

class CLwtPoiDetailResult : public CLwtPoiMultiSearchResult {
public:
    CLwtPoiDetailResult();

    SData2 m_6096;
    SData m_10776;
};

class CLwtDetailsWriter {
public:
    CLwtDetailsWriter();
    ~CLwtDetailsWriter();

    char m_data0[636];
};

class CLwtPoiSearchListResult : public CLwtPoiMultiSearchResult {
public:
    CLwtPoiSearchListResult();

    char m_unused6096[8];
    CLwtDetailsWriter m_6104;
    SData m_6740;
    short m_8980;
};

class CLwtPoiSearchResultBase {
public:
    void setRequest(const SLwtPoiRequest &request) __asm__("FUN_08f265b4");

    char m_unused0[4];
    char m_4[6052];
};

class CLwtPoiTypeSearcher {
public:
    void setPosition(int, int) __asm__("FUN_08f2856c");
    void prepare(int type, int number, int value, int value2, int width, int country, int isCategory, int isWide) __asm__("FUN_08f2748c");

    char m_unused0[76];
    int m_76;
    int m_80;
    int m_84;
    int m_88;
    int m_92;
    int m_96;
    int m_100;
};

class CAliasByLanguage {
public:
    int find(int, SData3 *) __asm__("FUN_08f28e54");
    int findBest(int name, SData3 *costs) __asm__("FUN_08f28ef8");

    char m_unused0[12];
    int m_12;
};

class CISLitParser {
public:
    CISLitParser(int);
    ~CISLitParser();

    char m_data0[2520];
};

class CISLitLocation {
public:
    CISLitLocation();
    ~CISLitLocation();

    char m_data0[8];
};

class CLwtPoiSearchArea {
public:
    CLwtPoiSearchArea();
    ~CLwtPoiSearchArea();

    char m_data0[24];
};

class CLwtPoiDatabase {
public:
    CLwtPoiDatabase(int value);

    int m_0;
    CISLitParser m_4;
    int m_2524;
    int m_2528;
    int m_2532;
    CISLitLocation m_2536;
    CISLitLocation m_2544;
    CLwtPoiSearchArea m_2552;
    CLwtPoiSearchArea m_2576;
    int m_2600;
    int m_2604;
    int m_2608;
    int m_2612;
    CISLitLocation m_2616;
    CLwtPoiSearchArea m_2624;
};

class SData3 {
public:
    int m_0;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void setLwtGlobal4(CLwtDetailsWriter *) __asm__("FUN_08f25a74");

CLwtPoiDetailResult::CLwtPoiDetailResult()
    : CLwtPoiMultiSearchResult(5, &m_10776, 140)
{
}

CLwtPoiSearchListResult::CLwtPoiSearchListResult()
    : CLwtPoiMultiSearchResult(0, &m_6740, 280)
{
    m_8980 = 0;
    setLwtGlobal4(&m_6104);
}

void CLwtPoiSearchResultBase::setRequest(const SLwtPoiRequest &request)
{
    memcpy(m_4, &request, 6052);
}

void CLwtPoiTypeSearcher::prepare(int type, int number, int value, int value2, int width, int country, int isCategory, int isWide)
{
    m_76 = type;
    m_80 = number;
    setPosition(value, value2);
    m_84 = width;
    m_88 = country;
    m_92 = 0;
    m_96 = isCategory;
    m_100 = isWide;
}

int CAliasByLanguage::findBest(int name, SData3 *costs)
{
    int result = find(name, costs);
    m_12 = costs->m_0;
    return result;
}

CLwtPoiDatabase::CLwtPoiDatabase(int value)
    : m_0(value), m_4(value)
{
    m_2524 = -1;
    m_2528 = -1;
    m_2532 = 1;
    m_2600 = 0;
    m_2604 = 0;
    m_2608 = 0;
    m_2612 = 0;
}
