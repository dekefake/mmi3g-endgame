/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CCdmTraceRecordC1EPKv=0x08e94d20 _ZN14SotLogTelegramD2Ev=0x08e94d88 */
class CNavTraceChannel;
class CTmcTraceRecord;
class SCdmTraceValue;

class CCdmTraceValues {
public:
    int append(SCdmTraceValue *) __asm__("FUN_08e94b9c");
};

class SotLogTelegram {
public:
    ~SotLogTelegram();
    void add(unsigned value) __asm__("FUN_08f428a4");

    int m_pad[37];
    CCdmTraceValues m_cdmTraceValues;
};

class CCdmTraceRecord : public SotLogTelegram {
public:
    CCdmTraceRecord(const void *);
    void send(void *, const void *, int) __asm__("FUN_08e94c54");

    int m_pad[4];
};

class CTmcTraceStream {
public:
    int write(CTmcTraceRecord *) __asm__("FUN_08f339e8");
};

class CTmcTraceRecord {
public:
    int m_pad[10];
};

class SotWayPoint {
public:
    SotWayPoint &operator=(SotWayPoint &sotWayPoint) __asm__("FUN_08f35a64");

    int m_pad[3];
    int m_value;
    short m_value2;
    short m_value3;
    short m_value4;
};

class SotTimeSpan {
public:
    void extend(int value) __asm__("FUN_08f381b8");

    int m_value;
    int m_value2;
    int m_value3;
};

class CSensorChannel {
public:
    void setup(int, const char *, int, int, int, int, int, int) __asm__("FUN_08e833b0");
};

class SCdmTraceValue {
public:
    void set(unsigned) __asm__("FUN_08e94b0c");

    int m_pad[3];
};

class SNavTelegramAddress {
public:
};

class CBitWriter {
public:
    void begin(void *, int) __asm__("FUN_08e7d544");
    void put(unsigned, int) __asm__("FUN_08e7d578");
};

class CNavTelegram {
public:
    void begin(void *value, int value2) __asm__("FUN_093875f4");

    int m_pad;
    SNavTelegramAddress m_navTelegramAddress;
    char m_fill2[3];
    CBitWriter m_bitWriter;
};

class SotTimeReducerData {
public:
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
};

class SotTimeReducerData2 {
public:
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
};

class SotNavigation {
public:
    void configureTraces() __asm__("FUN_08f3dee0");
};

extern const char sSOT[] __asm__("d_0992602c");
extern char g_data[] __asm__("d_09926030");
extern CSensorChannel g_sensorChannel4 __asm__("d_09d6fbf8");
extern CSensorChannel g_sensorChannel3 __asm__("d_09d6fc08");
extern CSensorChannel g_sensorChannel2 __asm__("d_09d6fc18");
extern CSensorChannel g_sensorChannel __asm__("d_09d6fc28");
extern const char sNobssDbinfos[] __asm__("s_0987b508");
extern const char sPD0022BaseE00120071207[] __asm__("s_0992455c");

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
int tmcCountMessages(void *, int &, int &, int &, int &, int) __asm__("FUN_082508b0");
unsigned handle8(int, int, int, int) __asm__("FUN_08258f50");
int xacGetCountry2(const int &, const int &) __asm__("FUN_08285cb4");
int xacFindCountry(const int &, const char *) __asm__("FUN_082863f8");
int handle7(CCdmTraceValues *) __asm__("FUN_08e94b88");
void handle2(CTmcTraceRecord *) __asm__("FUN_08f33988");
void handle(CTmcTraceRecord *, const char *) __asm__("FUN_08f33a74");
int handle3(SotWayPoint *, SotWayPoint *) __asm__("FUN_08f359bc");
const int *handle4(SotTimeSpan *, const int &) __asm__("FUN_08f38184");
const int *handle5(void *, const int &) __asm__("FUN_08f3819e");
int handle6() __asm__("FUN_08f3e500");
int encodeAddress(SNavTelegramAddress *, const unsigned &) __asm__("FUN_09387850");
void traceDbInfo(CNavTraceChannel &navTraceChannel, const void *value, int value2) __asm__("FUN_08e94dbc");
int write(CTmcTraceStream *tmcTraceStream) __asm__("FUN_08f339a8");
int update(int value) __asm__("FUN_08f3e600");
int readCounters(void *value, int &value2, int &value3, int &value4, int &value5) __asm__("FUN_08f475dc");
unsigned eventKey(int value, int value2, int value3, int value4) __asm__("FUN_08f4763c");
int xacGetCountry(const char *text) __asm__("FUN_08f48f88");

void traceDbInfo(CNavTraceChannel &navTraceChannel, const void *value, int value2)
{
    CCdmTraceRecord cdmTraceRecord(sNobssDbinfos);
    cdmTraceRecord.send(&navTraceChannel, value, value2);
}

int write(CTmcTraceStream *tmcTraceStream)
{
    CTmcTraceRecord tmcTraceRecord;
    handle(&tmcTraceRecord, sPD0022BaseE00120071207);
    tmcTraceStream->write(&tmcTraceRecord);
    handle2(&tmcTraceRecord);
    return 1;
}

SotWayPoint &SotWayPoint::operator=(SotWayPoint &sotWayPoint)
{
    if (this != &sotWayPoint) {
        handle3(this, &sotWayPoint);
        m_value = sotWayPoint.m_value;
        m_value2 = sotWayPoint.m_value2;
        m_value3 = sotWayPoint.m_value3;
        m_value4 = sotWayPoint.m_value4;
    }
    return *this;
}

void SotTimeSpan::extend(int value)
{
    m_value = *handle4(this, value);
    const int *result = handle5(&m_value2, value);
    m_value2 = *result;
    m_value3 = 0;
}

void SotNavigation::configureTraces()
{
    g_sensorChannel.setup(15, sSOT, 1, 2, 1, 0, 1, 0);
    g_sensorChannel2.setup(15, sSOT, 1, 2, 1, 0, 2, 0);
    g_sensorChannel3.setup(15, sSOT, 1, 1, 1, 0, 3, 0);
    g_sensorChannel4.setup(0, g_data, 1, 2, 0, 0, 0, 0);
}

int update(int value)
{
    if (!value)
        handle6();
    return 0;
}

void SotLogTelegram::add(unsigned value)
{
    int result = handle7(&m_cdmTraceValues);
    if (result) {
        SCdmTraceValue cdmTraceValue;
        cdmTraceValue.set(value);
        result = m_cdmTraceValues.append(&cdmTraceValue);
    }
}

int readCounters(void *value, int &value2, int &value3, int &value4, int &value5)
{
    return tmcCountMessages(value, value2, value3, value4, value5, 1);
}

unsigned eventKey(int value, int value2, int value3, int value4)
{
    SotTimeReducerData sotTimeReducerData;
    sotTimeReducerData.m_value = value;
    sotTimeReducerData.m_value2 = value2;
    sotTimeReducerData.m_value3 = value3;
    sotTimeReducerData.m_value4 = value4;
    SotTimeReducerData2 sotTimeReducerData2;
    copyMemory(&sotTimeReducerData2, &sotTimeReducerData, 16);
    return handle8(sotTimeReducerData2.m_value, sotTimeReducerData2.m_value2, sotTimeReducerData2.m_value3, sotTimeReducerData2.m_value4);
}

int xacGetCountry(const char *text)
{
    int value = 0;
    int value2;
    xacFindCountry(value2, text);
    xacGetCountry2(value2, value);
    return value;
}

void CNavTelegram::begin(void *value, int value2)
{
    m_bitWriter.begin(value, value2);
    unsigned value3;
    unsigned size = encodeAddress(&m_navTelegramAddress, value3);
    m_bitWriter.put(value3, size);
}
