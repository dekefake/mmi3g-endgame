/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12SNavRecord_6C1Ev=0x08228294 _ZN14CNavCoordinateC1Ev=0x0820827c _ZN14CNavDtorObj_11D1Ev=0x08d9fbbc _ZN15CNavDevRTSMBaseD2Ev=0x08d84820 _ZN6SData8C1Ev=0x08228300 _ZTV14CNavDtorObj_11=0x0984c168 _ZdlPv=0x0807e414 memset=0x0804b7cc strlen=0x0804cc08 */
#pragma interface

class CHBOutputStream;
class CHBInputStream;
class SData2;
class SData3;
class SData6;
class SData7;
class SData4;
class SData5;

class SNavRecord_6 {
public:
    SNavRecord_6();

    char m_data0[12];
};

class CNavCoordinate {
public:
    CNavCoordinate();

    char m_data0[12];
};

class SData8 {
public:
    SData8();

    SNavRecord_6 m_0;
    CNavCoordinate m_12;
    CNavCoordinate m_24;
    int m_36;
};

class CHBString {
public:
    char m_data0[4];
};

class SData9 {
public:
    int update4(CHBOutputStream &) const __asm__("FUN_085cf22c");
    int update5(CHBInputStream &) __asm__("FUN_085cf3c0");

    char m_unused0[128];
    CHBString m_128;
    int m_132;
    int m_136;
};

class CNavDevRTSMBase {
public:
    virtual ~CNavDevRTSMBase();
};

class CNavDtorObj_11 : public CNavDevRTSMBase {
public:
    virtual ~CNavDtorObj_11();
};

class CNavRISegmentInfoList {
public:
    int handleCopy(const CNavRISegmentInfoList *) __asm__("FUN_08e35ccc");

    char m_data[4];
};

class SData10 {
public:
    SData10 &operator=(const SData10 &other) __asm__("FUN_08e38cac");

    char m_unused0[4];
    CNavRISegmentInfoList m_4;
};

class CNavBlockReader {
public:
    int update3(int) __asm__("FUN_08e81570");
};

class SData {
public:
    char m_unused0[8];
    int m_8;
};

extern SData2 g_data __asm__("d_09c9b688");
extern SData3 g_data2 __asm__("d_0945c398");
extern SData4 g_data3 __asm__("d_09cb05cc");
extern SData5 g_data4 __asm__("d_09cb0598");
extern SData6 g_data5 __asm__("d_09cb057c");
extern int g_value __asm__("d_09cb0594");
extern signed char g_value2 __asm__("d_09cb0591");
extern signed char g_value3 __asm__("d_09cb0590");
extern int g_value4 __asm__("d_09cb058c");
extern signed char g_value5 __asm__("d_09cb0588");
extern SData7 g_data6 __asm__("d_09cb7e68");
extern SData7 g_data7 __asm__("d_09cb7e64");
extern int g_value6 __asm__("d_09d102d8");

extern "C" {
void *memset(void *dst, int value, unsigned size);
int strlen(int);
}

bool update(int) __asm__("FUN_08ecf920");
bool query(int value2, int value) __asm__("FUN_0822f6a4");
int navStaticStrAssign223(SData2 *, SData3 *) __asm__("FUN_08294e14");
int navStaticStrAssign2232() __asm__("FUN_08295a08");
void update2() __asm__("FUN_082cc3f0");
void resetPoint(SData6 *) __asm__("FUN_082c312c");
int navResetStateA() __asm__("FUN_082a1854");
void resetScout() __asm__("FUN_082a3b38");
int announceWarnings(int, SData7 *) __asm__("FUN_082b3334");
void sendRouteOptions(int isQuiet) __asm__("FUN_082b35c8");
int putBits(CNavBlockReader *, int, int) __asm__("FUN_082d14c4");
int endMessage(CNavBlockReader *) __asm__("FUN_08e816a0");
int describeCount(int server, CNavBlockReader *message, int id, int count) __asm__("FUN_082d1790");
int navProcessId() __asm__("FUN_08df1770");
int setNavigationStartTime(int delay) __asm__("FUN_08df17a0");
int hbStrlen(SData *data) __asm__("FUN_08e7d20c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SData9 &value) __asm__("FUN_085cf294");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, SData9 &value) __asm__("FUN_085cf434");

SData8::SData8()
    : m_36(0)
{
}

bool query(int value2, int value)
{
    return update(value);
}

int navStaticStrAssign2232()
{
    return navStaticStrAssign223(&g_data, &g_data2);
}

void resetScout()
{
    memset(&g_data3, 0, 6);
    memset(&g_data4, 0, 52);
    update2();
    resetPoint(&g_data5);
    g_value = 0;
    g_value2 = 0;
    g_value3 = 0;
    g_value4 = -1;
    g_value5 = 0;
    navResetStateA();
}

void sendRouteOptions(int isQuiet)
{
    announceWarnings(isQuiet, &g_data6);
    announceWarnings(isQuiet, &g_data7);
}

int describeCount(int server, CNavBlockReader *message, int id, int count)
{
    message->update3(42);
    putBits(message, id, 32);
    putBits(message, count, 16);
    return endMessage(message);
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SData9 &value)
{
    value.update4(stream);
    stream << value.m_128;
    stream << value.m_132;
    stream << value.m_136;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SData9 &value)
{
    value.update5(stream);
    stream >> value.m_128;
    stream >> value.m_132;
    stream >> value.m_136;
    return stream;
}

CNavDtorObj_11::~CNavDtorObj_11()
{
}

int setNavigationStartTime(int delay)
{
    int result = navProcessId();
    g_value6 = result + delay;
    return result + delay;
}

SData10 &SData10::operator=(const SData10 &other)
{
    m_4.handleCopy(&other.m_4);
    return *this;
}

int hbStrlen(SData *data)
{
    return strlen(data->m_8);
}
