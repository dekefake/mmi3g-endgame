/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN16CSNCSDTPRequest2C1ER15CHBOutputStream=0x08e4cdcc _ZN16CSNCSDTPRequest2C1Ev=0x08e4cc3c _ZN16CSNCSDTPStubDataC1Ev=0x08e4af70 _ZN17CSNCSDTPResponse2C1ER15CHBOutputStream=0x08e4c9e8 _ZN17CSNCSDTPResponse2C1Ev=0x08e4c714 _ZN23CTmcSelectionFilterDataC1Ev=0x08e4a1d4 _ZN9CSdtpDataC1Ev=0x08e4afb0 */
#include "CHBString.h"

class CHBOutputStream;
class CHBInputStream;

class CHBByteBuffer {
public:
    char m_data0[24];
};

class CNavService_90 {
public:
    CHBOutputStream *invoke(CHBOutputStream *stream, int value, int value2) __asm__("FUN_08e4a0bc");

    char m_unused0[4];
    unsigned m_4;
    unsigned short m_8;
    char m_unused10[2];
    CHBString m_12;
    long m_16;
    CHBByteBuffer m_20;
    long m_44;
};

class CNavService_91 {
public:
    CHBInputStream *invoke2(CHBInputStream *stream, int value, int value2) __asm__("FUN_08e4a12c");

    char m_unused0[4];
    unsigned m_4;
    unsigned short m_8;
    char m_unused10[2];
    CHBString m_12;
    long m_16;
    CHBByteBuffer m_20;
    long m_44;
};

class SData {
public:
    char m_data[4];
};

class CTmcSelectionFilterData {
public:
    CTmcSelectionFilterData();

    signed char m_0;
    signed char m_1;
    signed char m_2;
    signed char m_3;
    signed char m_4;
    SData m_5;
};

class CTMCStationInfo {
public:
    int store(CHBOutputStream &) __asm__("FUN_08e4a218");
    int load(CHBInputStream &) __asm__("FUN_08e4a27c");

    char m_data0[16];
};

class CNavService_94 {
public:
    CHBOutputStream *invoke3(CHBOutputStream *stream, int value, int value2) __asm__("FUN_08e4a3ec");

    char m_unused0[4];
    unsigned short m_4;
    unsigned short m_6;
    CTMCStationInfo m_8;
    long m_24;
};

class CNavService_95 {
public:
    CHBInputStream *invoke4(CHBInputStream *stream, int value, int value2) __asm__("FUN_08e4a440");

    char m_unused0[4];
    unsigned short m_4;
    unsigned short m_6;
    CTMCStationInfo m_8;
    long m_24;
};

class CSNCSDTPStubData {
public:
    CSNCSDTPStubData();
    ~CSNCSDTPStubData();

    char m_data0[8];
};

class CSdtpData {
public:
    CSdtpData();
    ~CSdtpData();

    char m_data0[32];
};

class CHBByteList {
public:
    CHBByteList();
    ~CHBByteList();

    char m_data0[16];
};

class CSNCSDTPResponse {
public:
    char m_data0[4];
};

class CSNCSDTPResponse2 {
public:
    CSNCSDTPResponse2();
    CSNCSDTPResponse2(CHBOutputStream &stream);

    CSNCSDTPResponse m_0;
    CSNCSDTPStubData m_4;
    CSdtpData m_12;
    CHBByteList m_44;
};

class CSNCSDTPRequest {
public:
    char m_data0[8];
};

class CSNCSDTPRequest2 {
public:
    CSNCSDTPRequest2();
    CSNCSDTPRequest2(CHBOutputStream &stream);

    CSNCSDTPRequest m_0;
    CHBByteList m_8;
    CHBByteList m_24;
};

class CSNCPowerOnOffStub {
public:
    int notify(int) __asm__("FUN_08e4d16c");
    int notify2(int value) __asm__("FUN_08e4d228");

    char m_unused0[112];
    int m_112;
};

class SRouteSummaryTimeData {
public:
    SRouteSummaryTimeData &operator=(const SRouteSummaryTimeData &other) __asm__("FUN_081cfd64");

    char m_data[4];
};

class CSNCNavRouteGuidanceStub {
public:
    int notify3(int) __asm__("FUN_08e512dc");
    void setRouteSummaryTime(const SRouteSummaryTimeData &summary) __asm__("FUN_08e51ac4");

    char m_unused0[366];
    SRouteSummaryTimeData m_366;
};

extern int g_value __asm__("d_09d1127c");

int memsetFWWrap(SData *, int, int) __asm__("FUN_08defbb0");
int getNavigationMostdevctrlTmctunerBaseclasses() __asm__("FUN_08e4a4ec");
int getNavigationMostdevctrlTmctunerBaseclasses2() __asm__("FUN_08e4a4cc");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned short &value) __asm__("FUN_0805e9ba");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value) __asm__("FUN_0806232e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBByteBuffer &value) __asm__("FUN_0807d92c");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned short &value) __asm__("FUN_0805e99c");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");
CHBInputStream &operator>>(CHBInputStream &stream, CHBByteBuffer &value) __asm__("FUN_0807daf4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCSDTPResponse &value) __asm__("FUN_08e4c93c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCSDTPRequest &value) __asm__("FUN_08e4cd30");

CHBOutputStream *CNavService_90::invoke(CHBOutputStream *stream, int value, int value2)
{
    *stream << m_4;
    *stream << m_8;
    *stream << m_12;
    *stream << m_16;
    *stream << m_20;
    *stream << m_44;
    return stream;
}

CHBInputStream *CNavService_91::invoke2(CHBInputStream *stream, int value, int value2)
{
    *stream >> m_4;
    *stream >> m_8;
    *stream >> m_12;
    *stream >> m_16;
    *stream >> m_20;
    *stream >> m_44;
    return stream;
}

CTmcSelectionFilterData::CTmcSelectionFilterData()
    : m_0(0), m_1(0), m_2(0), m_3(0), m_4(0)
{
    memsetFWWrap(&m_5, 0, 8);
}

CHBOutputStream *CNavService_94::invoke3(CHBOutputStream *stream, int value, int value2)
{
    *stream << m_4;
    *stream << m_6;
    m_8.store(*stream);
    *stream << m_24;
    return stream;
}

CHBInputStream *CNavService_95::invoke4(CHBInputStream *stream, int value, int value2)
{
    *stream >> m_4;
    *stream >> m_6;
    m_8.load(*stream);
    *stream >> m_24;
    return stream;
}

int getNavigationMostdevctrlTmctunerBaseclasses2()
{
    int result = getNavigationMostdevctrlTmctunerBaseclasses();
    g_value = result;
    return result;
}

CSNCSDTPResponse2::CSNCSDTPResponse2()
{
}

CSNCSDTPResponse2::CSNCSDTPResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}

CSNCSDTPRequest2::CSNCSDTPRequest2()
{
}

CSNCSDTPRequest2::CSNCSDTPRequest2(CHBOutputStream &stream)
{
    stream << m_0;
}

int CSNCPowerOnOffStub::notify2(int value)
{
    m_112 = value;
    return notify(-1073741823);
}

void CSNCNavRouteGuidanceStub::setRouteSummaryTime(const SRouteSummaryTimeData &summary)
{
    m_366 = summary;
    notify3(-1073741810);
}
