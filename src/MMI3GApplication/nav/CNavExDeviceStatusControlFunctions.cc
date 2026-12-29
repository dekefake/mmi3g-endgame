/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBRecordColumnD2Ev=0x0805f374 _ZN14CNavRingIdListC1Ei=0x08072908 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN13CHBByteReaderC1ER12CMostPayload=0x08df0cd0 _ZN13CHBByteReaderD1Ev=0x08df0cec _ZN21CNavRISegmentInfoListC1Ev=0x08e34f98 _ZN21CNavRISegmentInfoListD0Ev=0x08e35268 _ZN21CNavRISegmentInfoListD1Ev=0x08e352ec _ZN22CNavRISegmentInfoEntryC1Ev=0x08e360cc _ZTV21CNavRISegmentInfoList=0x0986906c */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CMostPayload;
class CNavExDevicePositioningData2;
class CNavExDevicePositioningData;
class CNavLanguageCode;

class CGDeviceScanner {
public:
    void resetDevices(int) __asm__("FUN_08ddc058");
    void startScan() __asm__("FUN_08ddcd44");
    void onConflict(int) __asm__("FUN_08ddd270");

    int m_pad[20];
};

class CHBDeviceScanner : public CGDeviceScanner {
public:
    void onWaitAfterNCETimeout() __asm__("FUN_08ddcfac");

    int m_value;
    int m_pad[34];
    int m_value2;
};

class CGDeviceScannerControl : public CGDeviceScanner {
public:
    void setDeviceConfigurationInvalid() __asm__("FUN_08ddd368");
};

class CHBByteBuffer {
public:
    CHBByteBuffer &operator=(CHBByteBuffer &) __asm__("FUN_0807d6b4");

    int m_pad[6];
};

class CGpsTime : public CHBByteBuffer {
public:
    CGpsTime &operator=(CGpsTime &gpsTime) __asm__("FUN_08df096c");

    int m_value;
    int m_value2;
    int m_value3;
};

class CHBIStreamMOSTRead {
public:
    void readVal(int, CHBString &, int) __asm__("FUN_08df1404");
};

class CNavByteReader : public CHBIStreamMOSTRead {
public:
    void readText(int value, CHBString &string) __asm__("FUN_08df14e4");
};

class CNavExDeviceStatusControl {
public:
    int userInterfaceLanguage(CNavLanguageCode *navLanguageCode) __asm__("FUN_08e21380");
    int databaseLanguage(CNavLanguageCode *navLanguageCode) __asm__("FUN_08e21400");

    int m_pad[43];
    int m_value;
};

class CNavLanguageCode {
public:
    void get(const unsigned char &, const unsigned char &, const unsigned short &) __asm__("FUN_08e3c038");
    void set(unsigned char, unsigned char, unsigned short) __asm__("FUN_08e3c05c");
};

class CNavExDevicePositioning {
public:
    void send(CNavExDevicePositioningData2 *navExDevicePositioningData2) __asm__("FUN_08e2422c");

    int m_pad[43];
    CNavExDevicePositioningData *m_navExDevicePositioningData;
};

class CMostProperty {
public:
    void send() __asm__("FUN_08099b1a");
};

class CNavExDevicePositioningData {
public:
    int m_pad[3189];
    CMostProperty m_mostProperty;
};

class CNavExLogdevSpeechOutput {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(unsigned char, unsigned char, unsigned short);
    void get(CNavLanguageCode *navLanguageCode) __asm__("FUN_08e2ab28");
};

class CNavTrackpoint {
public:
    void set(int, int, int, int, int, unsigned short, int) __asm__("FUN_08e31048");
};

class CNavWaypointDescription : public CNavTrackpoint {
public:
    void clear() __asm__("FUN_08e31074");
};

class CHBRecordColumn {
public:
    ~CHBRecordColumn();
};

class CNavRingIdList : public CHBRecordColumn {
public:
    CNavRingIdList(int);
    CNavRingIdList();
};

class CNavRISegmentInfo {
public:
    void handle() __asm__("FUN_08e36110");
    int getWGS84(int &value, int &value2) __asm__("FUN_08e3623c");

    int m_pad;
    int m_value;
    int m_value2;
    int m_value3;
};

class CNavRISegmentInfoEntry : public CNavRISegmentInfo {
public:
    CNavRISegmentInfoEntry();
};

class CNavRISegmentInfoList {
public:
    CNavRISegmentInfoList();
    virtual ~CNavRISegmentInfoList();
    void removeAll() __asm__("FUN_08e351a0");

    CHBString m_string;
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
    int m_value7;
    CNavRingIdList m_navRingIdList;
    int m_pad[3];
    CNavRISegmentInfoEntry m_navRISegmentInfoEntry;
};

class CHBByteReader {
public:
    CHBByteReader(CMostPayload &);
    ~CHBByteReader();
    void read(const unsigned short &) __asm__("FUN_08df0dec");

    int m_pad[2];
    int m_value;
};

class CNavLinkId {
public:
    void setCountry(unsigned short) __asm__("FUN_08e37c12");
};

class CNavExDevicePositioningData2 {
public:
    int m_pad[2];
    int m_value;
    int m_value2;
    int m_pad2;
    int m_value3;
    unsigned char m_flag;
    unsigned char m_flag2;
    short m_value4;
    unsigned char m_flag3;
    signed char m_flag4;
    int m_pad3;
    unsigned short m_value5;
    unsigned char m_flag5;
    unsigned char m_flag6;
    int m_pad4;
    unsigned char m_flag7;
    unsigned char m_flag8;
    unsigned char m_flag9;
};

extern const CHBTraceInfo traceOnConflict __asm__("d_09d0fdf4");
extern const CHBTraceInfo traceOnEvent __asm__("d_09d0fe00");
extern const CHBTraceInfo traceReadValString __asm__("d_09d10298");
extern const CHBTraceInfo traceSetNavDatabaseLanguage __asm__("d_09d10868");
extern const CHBTraceInfo traceSetNavUserInterfaceLanguage __asm__("d_09d10874");
extern const CHBTraceInfo traceDestructor __asm__("d_09d11030");
extern const CHBTraceInfo traceConstructor __asm__("d_09d1103c");
extern const CHBTraceInfo traceGetWGS84 __asm__("d_09d11064");
extern const char sDSOnWaitAfterNCETimeout[] __asm__("s_098551e8");
extern const char sDSTriggerDiagConfignotOk[] __asm__("s_098552d0");
extern const char sCNavRISegmentInfoListConstructor[] __asm__("s_098690f0");
extern const char sCNavRISegmentInfoListDestructor[] __asm__("s_098691bc");
extern const char sCNavRISegmentInfoGetWGS84EHRIInfoIdWGS84Position[] __asm__("s_09869538");

unsigned char handle(int) __asm__("FUN_08df6fdc");
unsigned char handle2(int) __asm__("FUN_08df6ff8");
unsigned short handle3(int) __asm__("FUN_08df7014");
unsigned char handle4(int) __asm__("FUN_08df7590");
unsigned char handle5(int) __asm__("FUN_08df75ac");
unsigned short handle6(int) __asm__("FUN_08df75c8");
int handle7(CMostProperty *, int) __asm__("FUN_08dfa030");
int handle8(CMostProperty *, int) __asm__("FUN_08dfa088");
int handle9(CMostProperty *, unsigned char) __asm__("FUN_08dfa0e0");
int handle10(CMostProperty *, unsigned char) __asm__("FUN_08dfa138");
int handle11(CMostProperty *, unsigned char) __asm__("FUN_08dfa190");
int handle12(CMostProperty *, short) __asm__("FUN_08dfa1e8");
int handle13(CMostProperty *, unsigned char) __asm__("FUN_08dfa240");
int handle14(CMostProperty *, signed char) __asm__("FUN_08dfa298");
int handle15(CMostProperty *, unsigned short) __asm__("FUN_08dfa2f0");
int handle16(CMostProperty *, unsigned char) __asm__("FUN_08dfa348");
int handle17(CMostProperty *, unsigned char) __asm__("FUN_08dfa3a0");
int handle18(CMostProperty *, unsigned char) __asm__("FUN_08dfa3f8");
int handle19(CMostProperty *, unsigned char) __asm__("FUN_08dfa450");
int handle20(CMostProperty *, unsigned char) __asm__("FUN_08dfa4a8");
int setCountry(CNavLinkId *navLinkId, CMostPayload *mostPayload) __asm__("FUN_08e37ce0");

void CHBDeviceScanner::onWaitAfterNCETimeout()
{
    CHBTrace trace(&traceOnEvent);
    trace.info(sDSOnWaitAfterNCETimeout);
    m_value = 1;
    resetDevices(0);
    m_value2 = 1;
    startScan();
}

void CGDeviceScannerControl::setDeviceConfigurationInvalid()
{
    CHBTrace trace(&traceOnConflict);
    trace.warning(sDSTriggerDiagConfignotOk);
    onConflict(4);
}

CGpsTime &CGpsTime::operator=(CGpsTime &gpsTime)
{
    if (this != &gpsTime) {
        CHBByteBuffer::operator=(gpsTime);
        m_value = gpsTime.m_value;
        m_value2 = gpsTime.m_value2;
        m_value3 = gpsTime.m_value3;
    }
    return *this;
}

void CNavByteReader::readText(int value, CHBString &string)
{
    CHBTrace trace(&traceReadValString);
    readVal(value, string, 0);
}

int CNavExDeviceStatusControl::userInterfaceLanguage(CNavLanguageCode *navLanguageCode)
{
    CHBTrace trace(&traceSetNavUserInterfaceLanguage);
    int result = m_value + 6244;
    navLanguageCode->set(handle(result), handle2(result), handle3(result));
    return 1;
}

int CNavExDeviceStatusControl::databaseLanguage(CNavLanguageCode *navLanguageCode)
{
    CHBTrace trace(&traceSetNavDatabaseLanguage);
    int result = m_value + 7072;
    navLanguageCode->set(handle4(result), handle5(result), handle6(result));
    return 1;
}

void CNavExDevicePositioning::send(CNavExDevicePositioningData2 *navExDevicePositioningData2)
{
    CMostProperty *mostProperty = &m_navExDevicePositioningData->m_mostProperty;
    handle7(mostProperty, navExDevicePositioningData2->m_value);
    handle8(mostProperty, navExDevicePositioningData2->m_value2);
    handle9(mostProperty, navExDevicePositioningData2->m_value3);
    handle10(mostProperty, navExDevicePositioningData2->m_flag);
    handle11(mostProperty, navExDevicePositioningData2->m_flag2);
    handle12(mostProperty, navExDevicePositioningData2->m_value4);
    handle13(mostProperty, navExDevicePositioningData2->m_flag3);
    handle14(mostProperty, navExDevicePositioningData2->m_flag4);
    handle15(mostProperty, navExDevicePositioningData2->m_value5);
    handle16(mostProperty, navExDevicePositioningData2->m_flag5);
    handle17(mostProperty, navExDevicePositioningData2->m_flag6);
    handle18(mostProperty, navExDevicePositioningData2->m_flag7);
    handle19(mostProperty, navExDevicePositioningData2->m_flag8);
    if (handle20(mostProperty, navExDevicePositioningData2->m_flag9))
        mostProperty->send();
}

void CNavExLogdevSpeechOutput::get(CNavLanguageCode *navLanguageCode)
{
    unsigned char value;
    unsigned char value2;
    unsigned short value3;
    navLanguageCode->get(value, value2, value3);
    v5(value, value2, value3);
}

void CNavWaypointDescription::clear()
{
    set(0, 0, -1, 0, 0, 65535, 16384);
}

CNavRISegmentInfoList::CNavRISegmentInfoList()
    : m_value(0), m_value2(0), m_value3(0), m_value4(0), m_value5(0), m_value6(0), m_value7(0), m_navRingIdList(8)
{
    CHBTrace trace(&traceConstructor);
    trace.info(sCNavRISegmentInfoListConstructor);
    m_value = -1;
    m_value2 = -1;
    m_value5 = -1;
    m_value3 = 0;
    m_value4 = 0;
    m_value6 = 0;
    m_value7 = 0;
}

CNavRISegmentInfoList::~CNavRISegmentInfoList()
{
    {
        CHBTrace trace(&traceDestructor);
        trace.info(sCNavRISegmentInfoListDestructor);
        removeAll();
    }
    m_navRISegmentInfoEntry.handle();
}

int CNavRISegmentInfo::getWGS84(int &value, int &value2)
{
    int result = 0;
    CHBTrace trace(&traceGetWGS84);
    if (m_value == 7) {
        result = 1;
        value = m_value2;
        value2 = m_value3;
    } else {
        trace.info(sCNavRISegmentInfoGetWGS84EHRIInfoIdWGS84Position);
        value = result;
        value2 = result;
    }
    return result;
}

int setCountry(CNavLinkId *navLinkId, CMostPayload *mostPayload)
{
    CHBByteReader byteReader(*mostPayload);
    unsigned short value = 0;
    byteReader.read(value);
    navLinkId->setCountry(value);
    return !byteReader.m_value;
}
