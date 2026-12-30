/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN20CNavHouseNumberRangeC1ER9CHBStringS1_=0x08146ed4 _ZN14CGNavRouteInfoC1Ev=0x08153228 _ZN20CGNavRouteMemoryStubC1ER24CGNavRouteMemoryStubData=0x0817cba4 _ZN8CNavTextC1EPvii=0x081b0848 _ZN8CNavTextD1Ev=0x081b086c _ZN24CNavStatusControlFromICBC1EP24CSNCNavStatusControlImpl=0x081f33e4 _ZN13CNavSegmentIdC1ERS_=0x083397d6 _ZN11CMostHandleC1Ev=0x08defd08 _ZN11CMostHandleD1Ev=0x08defd54 _ZN12CNavDateTimeC1Ev=0x08e3e8a4 _ZN12CNavDateTimeD1Ev=0x08e3e908 _ZN16CRouteRingReaderC2Ev=0x08e45ecc _ZN11CNavTrailIdD1Ev=0x08e59598 _ZN11CNavTrailIdC1EPKi=0x08e596b0 _ZTV24CNavStatusControlFromICB=0x0941633c */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CGNavRouteMemoryStubData;
class CHBLogdevStream;
class CHBMessageAddress;
class CMostHandle;
class CNavDateTime;
class CNavDeviceRouteGuidanceCtrlData2;
class CNavDeviceRouteGuidanceCtrlData;
class CNavRouteGRMQueueData;
class CNavRouteGuidanceTextInfoData;
class CNavSpeechOutputFromMMIData;
class CNavText;
class CNavTrailId;
class SNavCoreMessage;

class CNavHouseNumberRange {
public:
    CNavHouseNumberRange(CHBString &string, CHBString &string2);

    CHBString m_string;
    CHBString m_string2;
};

class CGNavRouteInfoVector {
public:
    void clear() __asm__("FUN_0815c354");
};

class CGNavRouteInfo {
public:
    CGNavRouteInfo();

    int m_pad;
    CHBString m_string;
    int m_pad2[10];
};

class CNavSegmentId {
public:
    CNavSegmentId(CNavSegmentId &);
    CNavSegmentId();
};

class CGNavRouteMemoryStub {
public:
    CGNavRouteMemoryStub(CGNavRouteMemoryStubData &navRouteMemoryStubData);

    int m_value;
    CHBString m_string;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
    CNavSegmentId m_navSegmentId;
    int m_pad[3];
    int m_value7;
};

class CNavSegmentList {
public:
    int serialize(CHBLogdevStream &logdevStream) __asm__("FUN_081b05d4");

    int m_pad;
    int m_value[4];
};

class CHBLogdevStream {
public:
    void writeVal(int) __asm__("FUN_08df0550");
};

class CNavDeviceRouteGuidanceCtrl {
public:
    void updateTrafficOffset() __asm__("FUN_081bd5cc");

    int m_pad[41];
    CNavDeviceRouteGuidanceCtrlData2 *m_navDeviceRouteGuidanceCtrlData2;
    CNavDeviceRouteGuidanceCtrlData *m_navDeviceRouteGuidanceCtrlData;
};

class CNavDeviceRouteGuidanceCtrlData {
public:
    int m_pad[101];
    CHBString m_string;
};

class CMostProperty {
public:
    int send() __asm__("FUN_08099b1a");
};

class CNavDeviceRouteGuidanceCtrlData2 {
public:
    int m_pad[12252];
    CMostProperty m_mostProperty;
};

class CSNCPowerOnOffImplListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(const int *);
};

class CSNCPowerOnOffImplBase {
public:
    virtual void update();

    int m_pad[4];
};

class CSNCPowerOnOffImpl : public CSNCPowerOnOffImplBase, public CSNCPowerOnOffImplListener {
public:
    void readIsPoweredDown(SNavCoreMessage *navCoreMessage) __asm__("FUN_081e8d5c");
};

class SNavCoreMessage {
public:
    int m_value;
    int m_pad;
    int m_value2;
    int m_value3;
    int m_pad2;
    int m_value4;
};

class CNavRouteGRMQueue {
public:
    void readGDT_Visibility(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress) __asm__("FUN_081eb408");

    int m_pad;
    CNavRouteGRMQueueData *m_navRouteGRMQueueData;
};

class CGNavRouteInfoVectorListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42(CHBMessageAddress *, CNavTrailId *);
};

class CNavRouteGRMQueueDataBase {
public:
    virtual void update();

    int m_pad[4];
};

class CNavRouteGRMQueueData : public CNavRouteGRMQueueDataBase, public CGNavRouteInfoVectorListener {
public:
};

class CNavTrailId {
public:
    ~CNavTrailId();
    CNavTrailId(const int *);

    int m_pad[5];
};

class CNavRouteGuidanceTextInfo {
public:
    void readRG_RerouteInformation(SNavCoreMessage *navCoreMessage) __asm__("FUN_081ef2e8");

    int m_pad;
    CNavRouteGuidanceTextInfoData *m_navRouteGuidanceTextInfoData;
};

class CGNavRouteInfoVectorListener2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22(CNavText *);
};

class CNavRouteGuidanceTextInfoDataBase {
public:
    virtual void update();

    int m_pad[4];
};

class CNavRouteGuidanceTextInfoData : public CNavRouteGuidanceTextInfoDataBase, public CGNavRouteInfoVectorListener2 {
public:
};

class CNavText {
public:
    CNavText(void *, int, int);
    ~CNavText();

    int m_pad[2];
};

class CNavSpeechOutputFromMMI {
public:
    void readSpeaker(SNavCoreMessage *navCoreMessage) __asm__("FUN_081f10a4");

    int m_pad;
    CNavSpeechOutputFromMMIData *m_navSpeechOutputFromMMIData;
};

class CGNavRouteInfoVectorListener3 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15(const signed char *, const signed char *);
};

class CNavSpeechOutputFromMMIDataBase {
public:
    virtual void update();

    int m_pad[4];
};

class CNavSpeechOutputFromMMIData : public CNavSpeechOutputFromMMIDataBase, public CGNavRouteInfoVectorListener3 {
public:
};

class CSNCNavStatusControlImplListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13(CNavDateTime *);
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29(const signed char *);
    virtual void v30();
    virtual void v31(CMostHandle *, CNavText *);
    virtual void v32();
    virtual void v33();
    virtual void v34(CMostHandle *, const short *);
};

class CNavOrderVector {
public:
    int take(CHBMessageAddress &, int) __asm__("FUN_08e46b70");
};

class CSNCNavStatusControlImplBase {
public:
    virtual void update();

    int m_pad[4];
};

class CSNCNavStatusControlImpl : public CSNCNavStatusControlImplBase, public CSNCNavStatusControlImplListener {
public:
    void readMetricSystem(SNavCoreMessage *navCoreMessage) __asm__("FUN_081f2030");
    void readDebug(SNavCoreMessage *navCoreMessage) __asm__("FUN_081f2180");
    void readTriggerCommand(SNavCoreMessage *error) __asm__("FUN_081f2574");
    int m_pad2[100];
    CNavOrderVector m_navOrderVector;
};

class CHBMessageAddress {
public:
};

class CMostHandle : public CHBMessageAddress {
public:
    CMostHandle();
    ~CMostHandle();

    int m_pad[3];
};

class CNavDateTime {
public:
    CNavDateTime();
    ~CNavDateTime();

    int m_pad[5];
};

class CRouteRingReader {
public:
    CRouteRingReader();
    virtual void v0();
};

class CNavStatusControlFromICB : public CRouteRingReader {
public:
    CNavStatusControlFromICB(CSNCNavStatusControlImpl *navStatusControlImpl);

    CSNCNavStatusControlImpl *m_navStatusControlImpl;
};

class CGNavRouteMemoryStubData {
public:
    int m_value;
    CHBString m_string;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
    CNavSegmentId m_navSegmentId;
    int m_pad[3];
    int m_value7;
};

extern int g_value __asm__("d_09a328e4");
extern const CHBTraceInfo traceReadGDTVisibility __asm__("d_09a76764");
extern const CHBTraceInfo traceReadNavTriggerCommand __asm__("d_09a769dc");
extern const char sReadNavTriggerCommandAuftragVectorError[] __asm__("s_09415c10");

void resize(CGNavRouteInfoVector *, int, CGNavRouteInfo *) __asm__("FUN_0815c2d4");
int handle(CMostProperty *, CHBString *) __asm__("FUN_08e0b6f0");

CNavHouseNumberRange::CNavHouseNumberRange(CHBString &string, CHBString &string2)
    : m_string(string), m_string2(string2)
{
}

void CGNavRouteInfoVector::clear()
{
    CGNavRouteInfo navRouteInfo;
    resize(this, 0, &navRouteInfo);
}

CGNavRouteMemoryStub::CGNavRouteMemoryStub(CGNavRouteMemoryStubData &navRouteMemoryStubData)
    : m_value(navRouteMemoryStubData.m_value), m_string(navRouteMemoryStubData.m_string), m_value2(navRouteMemoryStubData.m_value2), m_value3(navRouteMemoryStubData.m_value3), m_value4(navRouteMemoryStubData.m_value4), m_value5(navRouteMemoryStubData.m_value5), m_value6(navRouteMemoryStubData.m_value6), m_navSegmentId(navRouteMemoryStubData.m_navSegmentId)
{
    m_value7 = navRouteMemoryStubData.m_value7;
}

int CNavSegmentList::serialize(CHBLogdevStream &logdevStream)
{
    for (int i = 0; i < 4; i++) {
        int result = m_value[i];
        logdevStream.writeVal(result);
    }
    return 1;
}

void CNavDeviceRouteGuidanceCtrl::updateTrafficOffset()
{
    CHBString string(m_navDeviceRouteGuidanceCtrlData->m_string);
    CMostProperty *mostProperty = &m_navDeviceRouteGuidanceCtrlData2->m_mostProperty;
    if (handle(mostProperty, &string))
        mostProperty->send();
}

void CSNCPowerOnOffImpl::readIsPoweredDown(SNavCoreMessage *navCoreMessage)
{
    int value = navCoreMessage->m_value3;
    v4(&value);
}

void CNavRouteGRMQueue::readGDT_Visibility(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress)
{
    CHBTrace trace(&traceReadGDTVisibility);
    CNavTrailId navTrailId(&navCoreMessage->m_value4);
    CNavRouteGRMQueueData *navRouteGRMQueueData = m_navRouteGRMQueueData;
    navRouteGRMQueueData->v42(&messageAddress, &navTrailId);
}

void CNavRouteGuidanceTextInfo::readRG_RerouteInformation(SNavCoreMessage *navCoreMessage)
{
    CNavText navText(&navCoreMessage->m_value3, g_value, 0);
    CNavRouteGuidanceTextInfoData *navRouteGuidanceTextInfoData = m_navRouteGuidanceTextInfoData;
    navRouteGuidanceTextInfoData->v22(&navText);
}

void CNavSpeechOutputFromMMI::readSpeaker(SNavCoreMessage *navCoreMessage)
{
    signed char value = navCoreMessage->m_value2;
    signed char value2 = navCoreMessage->m_value3;
    CNavSpeechOutputFromMMIData *navSpeechOutputFromMMIData = m_navSpeechOutputFromMMIData;
    navSpeechOutputFromMMIData->v15(&value, &value2);
}

void CSNCNavStatusControlImpl::readMetricSystem(SNavCoreMessage *navCoreMessage)
{
    signed char value = navCoreMessage->m_value2;
    v29(&value);
}

void CSNCNavStatusControlImpl::readDebug(SNavCoreMessage *navCoreMessage)
{
    CNavText navText(&navCoreMessage->m_value2, g_value, 0);
    CMostHandle mostHandle;
    if (m_navOrderVector.take(mostHandle, navCoreMessage->m_value))
        v31(&mostHandle, &navText);
}

void CSNCNavStatusControlImpl::readTriggerCommand(SNavCoreMessage *error)
{
    CHBTrace trace(&traceReadNavTriggerCommand);
    CMostHandle mostHandle;
    if (m_navOrderVector.take(mostHandle, error->m_value)) {
        short value = error->m_value2;
        v34(&mostHandle, &value);
    } else {
        trace.warning(sReadNavTriggerCommandAuftragVectorError, error->m_value);
    }
}

CNavStatusControlFromICB::CNavStatusControlFromICB(CSNCNavStatusControlImpl *navStatusControlImpl)
{
    m_navStatusControlImpl = navStatusControlImpl;
    CNavDateTime navDateTime;
    CSNCNavStatusControlImpl *navStatusControlImpl2 = m_navStatusControlImpl;
    navStatusControlImpl2->v13(&navDateTime);
}
