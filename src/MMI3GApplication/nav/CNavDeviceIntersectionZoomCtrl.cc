/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CNavTrailIdC1ERS_=0x08e59574 _ZN11CNavTrailIdD1Ev=0x08e59598 */
#pragma interface

class CGrmMostMsgMRDData2;
class CGrmMostMsgRouteInfoData2;
class CHBMessageAddress;
class CMostHandle;
class CMostMsgStreamData;
class CNavDeviceNavTrailMgtCtrlData;
class CNetworkLong;
class CSNCNavIntersectionZoomProxy;
class CSNCNavNavTrailMgtProxy;
class CZoomFormat;
class SNavCoreMessage;
class SNavCoreTrailId;
class SNavDataQueue;

class CNavDeviceIntersectionZoomCtrl {
public:
    void requestZoomStop(CMostHandle &mostHandle) __asm__("FUN_081c3184");
    void requestZoomImage(CMostHandle &mostHandle) __asm__("FUN_081c327c");

    int m_pad[41];
    int m_value;
    CSNCNavIntersectionZoomProxy *m_navIntersectionZoomProxy;
};

class CSNCNavIntersectionZoomProxy {
public:
    void requestZoom(CMostHandle &, unsigned short, unsigned char, unsigned char, int, CZoomFormat &) __asm__("FUN_081dbcfc");
    void requestImage(CMostHandle &, unsigned short, unsigned char, unsigned char, int, CZoomFormat &) __asm__("FUN_081dbd7c");
};

class CZoomFormat {
public:
    int m_pad;
    int m_value;
    int m_value2;
    int m_pad2;
    int m_value3;
    int m_value4;
    int m_pad3;
    int m_value5;
    int m_value6;
    int m_pad4;
    int m_value7;
    int m_value8;
    CMostHandle *m_mostHandle;
};

class CNavDeviceNavTrailMgtCtrl {
public:
    void requestWP_Recording(CMostHandle &mostHandle) __asm__("FUN_081c4f4c");

    int m_pad[41];
    CNavDeviceNavTrailMgtCtrlData *m_navDeviceNavTrailMgtCtrlData;
    CSNCNavNavTrailMgtProxy *m_navNavTrailMgtProxy;
};

class CNavDeviceNavTrailMgtCtrlData {
public:
    int m_pad[15323];
    int m_value;
};

class CSNCNavNavTrailMgtProxy {
public:
    void trailRecording(CMostHandle &, const int &) __asm__("FUN_081dd12c");
};

class CNavTrailId {
public:
    CNavTrailId(CNavTrailId &);
    ~CNavTrailId();
    void convert(SNavCoreTrailId *) __asm__("FUN_08e595e4");

    int m_pad[5];
};

class CSNCNavRouteImplListener {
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
    virtual void v27(CHBMessageAddress *, const short *);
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
    virtual void v39(CHBMessageAddress *, const short *);
};

class CSNCNavRouteImplBase {
public:
    virtual void update();

    int m_pad[4];
};

class CSNCNavRouteImpl : public CSNCNavRouteImplBase, public CSNCNavRouteImplListener {
public:
    void convertId(SNavCoreTrailId *navCoreTrailId, CNavTrailId &navTrailId) __asm__("FUN_081e957c");
    void readStartGuidance(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress) __asm__("FUN_081e9634");
    void readChangeRouteOptions(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress) __asm__("FUN_081e96c4");
};

class SNavCoreMessage {
public:
    int m_pad[2];
    int m_value;
    int m_pad2;
    int m_value2;
};

class CMostMsgStream {
public:
    void replaceNetworkLong(CNetworkLong &networkLong, unsigned value) __asm__("FUN_082045b4");

    int m_pad;
    CMostMsgStreamData *m_mostMsgStreamData;
};

class CMostMsgStreamData {
public:
    int m_pad;
    void *m_value;
    unsigned m_value2;
};

class CNetworkLong {
public:
    unsigned m_value;
};

class CGrmMostMsgHRIBase {
public:
    void setFieldCount(int value) __asm__("FUN_082052c0");

    int m_pad[1032];
    void *m_value;
};

class CRouteTrace {
public:
    void print(const char *, ...) __asm__("FUN_08e832b0");
};

class CGrmSendOption {
public:
    bool appendSigned(int value, const char *text) __asm__("FUN_08e7cec4");
    bool appendUnsigned(unsigned value, const char *text) __asm__("FUN_08e7cf70");
    bool appendLong(int value, const char *text) __asm__("FUN_08e7d01c");

    int m_pad;
    int m_value;
    int m_pad2[63];
    unsigned m_value2;
};

class CGrmSendOptionData {
public:
    int m_pad;
    int m_value;
};

class CGrmMostMsgRouteInfoData {
public:
    int m_pad;
    CGrmMostMsgRouteInfoData2 *m_grmMostMsgRouteInfoData2;
};

class CGrmMostMsgRouteInfoData2 {
public:
    int m_pad;
    int m_value;
    int m_value2;
};

class CGrmMostMsgMRDData {
public:
    int m_pad;
    CGrmMostMsgMRDData2 *m_grmMostMsgMRDData2;
};

class CGrmMostMsgMRDData2 {
public:
    int m_pad;
    void *m_value;
    int m_value2;
};

extern CRouteTrace g_routeTrace __asm__("d_09b9e6ec");
extern const char sCGrmMostMsgHRIBaseUpdateListSizeNoPositionOfList[] __asm__("s_0941b9c0");

void handle5(CZoomFormat *) __asm__("FUN_081db9c8");
void handle14(CZoomFormat *) __asm__("FUN_081db9fc");
int *handle29(const int *, unsigned) __asm__("FUN_08202040");
int handle30(int, int, const int &, int) __asm__("FUN_082040f4");
int writeLongValue(void *, unsigned, const unsigned &, CNetworkLong &) __asm__("FUN_082044f0");
void handle28() __asm__("FUN_08208018");
unsigned short handle(int) __asm__("FUN_08e0a568");
unsigned char handle2(int) __asm__("FUN_08e0a584");
unsigned char handle3(int) __asm__("FUN_08e0a5a0");
int handle4(int) __asm__("FUN_08e0a5bc");
int handle6(int) __asm__("FUN_08e0a5d8");
int handle7(int) __asm__("FUN_08e0a5f4");
int handle8(int) __asm__("FUN_08e0a610");
int handle9(int) __asm__("FUN_08e0a62c");
int handle10(int) __asm__("FUN_08e0a648");
int handle11(int) __asm__("FUN_08e0a664");
int handle12(int) __asm__("FUN_08e0a680");
int handle13(int) __asm__("FUN_08e0a69c");
unsigned short handle15(int) __asm__("FUN_08e0ac4c");
unsigned char handle16(int) __asm__("FUN_08e0ac68");
unsigned char handle17(int) __asm__("FUN_08e0ac84");
int handle18(int) __asm__("FUN_08e0aca0");
int handle19(int) __asm__("FUN_08e0acbc");
int handle20(int) __asm__("FUN_08e0acd8");
int handle21(int) __asm__("FUN_08e0acf4");
int handle22(int) __asm__("FUN_08e0ad10");
int handle23(int) __asm__("FUN_08e0ad2c");
int handle24(int) __asm__("FUN_08e0ad48");
int handle25(int) __asm__("FUN_08e0ad64");
int handle26(int) __asm__("FUN_08e0ad80");
int handle27(const int *) __asm__("FUN_08e11310");
bool appendSigned(int, const char *, void *, unsigned, const unsigned &) __asm__("FUN_08e7ce48");
bool appendUnsigned(unsigned, const char *, void *, unsigned, const unsigned &) __asm__("FUN_08e7cef4");
bool appendLong(int, const char *, void *, unsigned, const unsigned &) __asm__("FUN_08e7cfa0");
int writeShort2(void *, int, const int &, unsigned char) __asm__("FUN_08e9d3fc");
int writeInt(void *, int, const int &, int) __asm__("FUN_08e9d578");
void hriQueue_handle(SNavDataQueue *, int value, int, int, const void *, unsigned) __asm__("FUN_081fcdc8");
int *update(CGrmSendOptionData *grmSendOptionData) __asm__("FUN_082020cc");
int set(CGrmMostMsgRouteInfoData *grmMostMsgRouteInfoData, int value, int value2) __asm__("FUN_082042b8");
int writeShort(CGrmMostMsgMRDData *grmMostMsgMRDData, const unsigned char &value, int value2) __asm__("FUN_082049b4");

void CNavDeviceIntersectionZoomCtrl::requestZoomStop(CMostHandle &mostHandle)
{
    CZoomFormat zoomFormat;
    zoomFormat.m_mostHandle = &mostHandle;
    int result = m_value + 46264;
    unsigned short result2 = handle(result);
    unsigned char result3 = handle2(result);
    unsigned char result4 = handle3(result);
    int result5 = handle4(result);
    handle5(&zoomFormat);
    zoomFormat.m_value = handle6(result);
    zoomFormat.m_value2 = handle7(result);
    zoomFormat.m_value3 = handle8(result);
    zoomFormat.m_value4 = handle9(result);
    zoomFormat.m_value5 = handle10(result);
    zoomFormat.m_value6 = handle11(result);
    zoomFormat.m_value7 = handle12(result);
    zoomFormat.m_value8 = handle13(result);
    m_navIntersectionZoomProxy->requestZoom(*zoomFormat.m_mostHandle, result2, result3, result4, result5, zoomFormat);
    handle14(&zoomFormat);
}

void CNavDeviceIntersectionZoomCtrl::requestZoomImage(CMostHandle &mostHandle)
{
    CZoomFormat zoomFormat;
    zoomFormat.m_mostHandle = &mostHandle;
    int result = m_value + 46976;
    unsigned short result2 = handle15(result);
    unsigned char result3 = handle16(result);
    unsigned char result4 = handle17(result);
    int result5 = handle18(result);
    handle5(&zoomFormat);
    zoomFormat.m_value = handle19(result);
    zoomFormat.m_value2 = handle20(result);
    zoomFormat.m_value3 = handle21(result);
    zoomFormat.m_value4 = handle22(result);
    zoomFormat.m_value5 = handle23(result);
    zoomFormat.m_value6 = handle24(result);
    zoomFormat.m_value7 = handle25(result);
    zoomFormat.m_value8 = handle26(result);
    m_navIntersectionZoomProxy->requestImage(*zoomFormat.m_mostHandle, result2, result3, result4, result5, zoomFormat);
    handle14(&zoomFormat);
}

void CNavDeviceNavTrailMgtCtrl::requestWP_Recording(CMostHandle &mostHandle)
{
    int result = handle27(&m_navDeviceNavTrailMgtCtrlData->m_value);
    m_navNavTrailMgtProxy->trailRecording(mostHandle, result);
}

void CSNCNavRouteImpl::convertId(SNavCoreTrailId *navCoreTrailId, CNavTrailId &navTrailId)
{
    CNavTrailId navTrailId2(navTrailId);
    navTrailId2.convert(navCoreTrailId);
}

void CSNCNavRouteImpl::readStartGuidance(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress)
{
    short value = navCoreMessage->m_value;
    v27(&messageAddress, &value);
}

void CSNCNavRouteImpl::readChangeRouteOptions(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress)
{
    short value = navCoreMessage->m_value2;
    v39(&messageAddress, &value);
}

void hriQueue_handle(SNavDataQueue *, int value, int, int, const void *, unsigned)
{
    if (value == 1)
        handle28();
}

int *update(CGrmSendOptionData *grmSendOptionData)
{
    int *result;
    for (unsigned i = 0; i < 8; i++) {
        result = handle29(&grmSendOptionData->m_value, i);
        *result = 0;
    }
    return result;
}

int set(CGrmMostMsgRouteInfoData *grmMostMsgRouteInfoData, int value, int value2)
{
    CGrmMostMsgRouteInfoData2 *grmMostMsgRouteInfoData2 = grmMostMsgRouteInfoData->m_grmMostMsgRouteInfoData2;
    return handle30(grmMostMsgRouteInfoData2->m_value, grmMostMsgRouteInfoData2->m_value2, value2, value);
}

void CMostMsgStream::replaceNetworkLong(CNetworkLong &networkLong, unsigned value)
{
    CMostMsgStreamData *mostMsgStreamData = m_mostMsgStreamData;
    writeLongValue(mostMsgStreamData->m_value, mostMsgStreamData->m_value2, value, networkLong);
}

int writeShort(CGrmMostMsgMRDData *grmMostMsgMRDData, const unsigned char &value, int value2)
{
    CGrmMostMsgMRDData2 *grmMostMsgMRDData2 = grmMostMsgMRDData->m_grmMostMsgMRDData2;
    return writeShort2(grmMostMsgMRDData2->m_value, grmMostMsgMRDData2->m_value2, value2, value);
}

void CGrmMostMsgHRIBase::setFieldCount(int value)
{
    void *value2 = m_value;
    if (value2) {
        int value3 = 0;
        writeInt(value2, 4, value3, value);
    } else {
        g_routeTrace.print(sCGrmMostMsgHRIBaseUpdateListSizeNoPositionOfList);
    }
}

bool CGrmSendOption::appendSigned(int value, const char *text)
{
    return ::appendSigned(value, text, &m_value, 256, m_value2);
}

bool CGrmSendOption::appendUnsigned(unsigned value, const char *text)
{
    return ::appendUnsigned(value, text, &m_value, 256, m_value2);
}

bool CGrmSendOption::appendLong(int value, const char *text)
{
    return ::appendLong(value, text, &m_value, 256, m_value2);
}
