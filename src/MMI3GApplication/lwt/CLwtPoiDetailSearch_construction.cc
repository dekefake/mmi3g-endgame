/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CLwtColumnsC1Ev=0x08ccdc4c _ZN11CLwtJobBaseC2Ev=0x08f0d8fc _ZN13CLwtPoiSearchC1EP17CLwtPoiResultListi=0x08f2c95c _ZN14CISLitLocationC1Ev=0x0822c3c6 _ZN14SLwtPoiRequestC1Ev=0x08f1e0b4 _ZN17CLwtDetailsWriterC1Ev=0x0938ad8c _ZN17CLwtNameListQueryC1Ev=0x08f1e754 _ZN19CLwtPoiDetailSearchC1Ev=0x08f24334 _ZN20CLwtPoiSearchManagerC1Ei=0x08f1cae0 _ZN6SData2C1Ev=0x08f24ad4 _ZTV17CLwtNameListQuery=0x099214f4 _ZTV20CLwtPoiSearchManager=0x09920f28 sprintf=0x0804bf58 */
#pragma interface

class CLwtPoiResultList;

class CLwtJobBase {
public:
    CLwtJobBase();
    ~CLwtJobBase();
    virtual void vf00();

    char m_unused4[12];
};

class CLwtPoiSearch {
public:
    CLwtPoiSearch(CLwtPoiResultList *, int);
    ~CLwtPoiSearch();

    char m_data0[3208];
};

class CLwtPoiResultList {
public:
    void mark() __asm__("FUN_08f2b78c");
    int allocate(int) __asm__("FUN_08f2b820");

    char m_data[4];
};

class SLwtPoiRequest {
public:
    SLwtPoiRequest();
    ~SLwtPoiRequest();

    char m_data0[6052];
};

class CLwtPoiSearchManager : public CLwtJobBase {
public:
    CLwtPoiSearchManager(int value);
    void update() __asm__("FUN_08f1c9ec");

    int m_16;
    int m_20;
    char m_unused24[4];
    int m_28;
    char m_unused32[4];
    CLwtPoiSearch m_36;
    int m_3244;
    SLwtPoiRequest m_3248;
    int m_9300;
    CLwtPoiResultList m_9304;
};

class CLwtDetailsWriter {
public:
    CLwtDetailsWriter();
    ~CLwtDetailsWriter();

    char m_data0[636];
};

class SData {
public:
    char m_data0[12];
};

class CLwtNameListQuery : public CLwtJobBase {
public:
    CLwtNameListQuery();

    CLwtDetailsWriter m_16;
    SData m_652;
    SData m_664;
    SData m_676;
    int m_688;
    int m_692;
    int m_696;
    int m_700;
    int m_704;
};

class CLwtColumns {
public:
    CLwtColumns();
    ~CLwtColumns();

    char m_data0[4436];
};

class CISLitLocation {
public:
    CISLitLocation();
    ~CISLitLocation();

    char m_data0[8];
};

class CLwtPoiDetailSearch {
public:
    CLwtPoiDetailSearch();

    CLwtColumns m_0;
    CISLitLocation m_4436;
    CLwtPoiResultList m_4444;
};

class SData2 {
public:
    SData2();

    CLwtColumns m_0;
    short m_4436;
    signed char m_4438;
    char m_unused4439[119];
    signed char m_4558;
};

extern const char s_dS[] __asm__("s_09921584");
extern const char s_10s[] __asm__("s_0992158c");
extern const char s_18s[] __asm__("s_09921594");
extern const char s_24s[] __asm__("s_0992159c");

extern "C" {
int sprintf(SData *, const char *, int, const char *);
}

CLwtPoiSearchManager::CLwtPoiSearchManager(int value)
    : m_16(0), m_20(value), m_28(0), m_36(&m_9304, 512), m_3244(0), m_9300(0)
{
    m_9304.mark();
    update();
}

CLwtNameListQuery::CLwtNameListQuery()
    : m_688(0), m_692(0), m_696(0), m_700(0), m_704(0)
{
    sprintf(&m_652, s_dS, 263, s_10s);
    sprintf(&m_664, s_dS, 279, s_18s);
    sprintf(&m_676, s_dS, 262, s_24s);
}

CLwtPoiDetailSearch::CLwtPoiDetailSearch()
{
    m_4444.mark();
    m_4444.allocate(32);
}

SData2::SData2()
    : m_4436(-1), m_4438(0), m_4558(0)
{
}
