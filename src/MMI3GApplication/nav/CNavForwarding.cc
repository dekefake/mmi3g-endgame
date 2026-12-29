/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 .LC0=0x0987ef18 */
class CAddressName;
class CEngineControl;
class CGNavAppRISM;
class CGNavAppRISMMember;
class CGNavAppRISMResult;
class CGNavAppRISMResult2;
class CGNavDevVicinityDescriptionGet;
class CGrammarReader;
class CGrammarStream;
class CGrmMostMsgReorder;
class CGrmNotifications;
class CGrmSendOption;
class CGuidanceData;
class CHBIStreamMOSTRead;
class CHBIStreamMOSTReadItem;
class CHBLogger;
class CHBSqlStatement;
class CHBSqlStatementItem;
class CHRINodeWithWay;
class CHRITemporaryNode;
class CHRIWay;
class CJobResult;
class CLaneSetObject10;
class CLimListBase;
class CLimPoiSearcher;
class CLwtJobWaiter;
class CNavCoreRecorder;
class CNavDataBuffer;
class CNavDataQueue;
class CNavDeviceSourceSinkCtrl;
class CNavLocation;
class CNavSubSystemBaseConfig;
class CNavTextList;
class CNavigationOptions;
class CNdlLoader;
class COptionSet32;
class CRGJunctionName;
class CRGLaneSignData;
class CRGRPE;
class CRGRPEBase;
class CRGWidget;
class CRGWidgetCollector;
class CRequestArea;
class CRequestAreaData;
class CRoundaboutObject5;
class CRouteWay;
class CSGMapWindowId;
class CSecBufferText;
class CSecText;
class CSectionOptionsGrmMostMsgRouteInfo;
class CSotLogTelegramData;
class CUbxNavTime;
class CUbxNavTimeItem;
class CVicinityDescriptionBuffer;
class CWayRoadData;
class IJob;
class SGrmNewWay;
class SGuidanceOptions;
class SSpeechRequest;
class TmcRoute;

class CSGMapWindowId {
public:
    int operator==(const CSGMapWindowId &other) const __asm__("FUN_080d2bf0");
    int isValid() const __asm__("FUN_080d2bde");

    int m_0;
};

class CGNavAppRISMMember {
public:
    CGNavAppRISMResult2 *doUpdate() __asm__("FUN_0813709c");
};

class CGNavAppRISM {
public:
    int vf28() __asm__("FUN_0813acb0");

    int m_0[43];
    CGNavAppRISMMember m_172;
};

class CGNavAppRISMResult {
public:
    int m_0;
};

class CNavSubSystemBaseConfig {
public:
    bool traceCategoryIndex(int value) __asm__("FUN_08180eb0");
};

class CNavDeviceSourceSinkCtrl {
public:
    void activate() __asm__("FUN_081c3d88");
    void doActivate() __asm__("FUN_081c3d40");

    int m_0[119];
    int m_476;
};

class CGrmSendOption {
public:
    int forward(int value) __asm__("FUN_082022f8");
    int doForward() __asm__("FUN_082022e4");
};

class COptionSet32 {
public:
    int bitMask(int option) const __asm__("FUN_0820244c");
    int wordIndex(int option) const __asm__("FUN_08202438");
};

class CVicinityDescriptionBuffer {
public:
    int store() __asm__("FUN_08203394");
    void doStore() __asm__("FUN_08203370");

    int m_0[520];
    int m_2080;
};

class CLimListBase {
public:
    int store() __asm__("FUN_082035e8");
    void doStore() __asm__("FUN_08204930");

    int m_0[1035];
    int m_4140;
};

class CSectionOptionsGrmMostMsgRouteInfo {
public:
    int store() __asm__("FUN_0820369c");
    int store2() __asm__("FUN_08203750");
    void doStore() __asm__("FUN_0820416c");
    void doStore2() __asm__("FUN_08204bc4");

    int m_0[1025];
    int m_4100;
    int m_4104[10];
    int m_4144;
};

class CGrmMostMsgReorder {
public:
    int store() __asm__("FUN_082038c4");
    int store2() __asm__("FUN_082039ac");
    void doStore() __asm__("FUN_08203978");
    void doStore2() __asm__("FUN_0820d674");

    int m_0[1028];
    int m_4112;
};

class SGrmNewWay {
public:
    int m_0[5];
};

class CHRINodeWithWay {
public:
    CHRINodeWithWay &operator=(const CHRITemporaryNode &other) __asm__("FUN_08204020");
};

class CGrmNotifications {
public:
    void setNewNode(const SGrmNewWay *way, const CHRITemporaryNode &node) __asm__("FUN_08204068");

    int m_0[17];
    SGrmNewWay m_68;
    CHRINodeWithWay m_88;
    int m_92[68];
    int m_364;
};

class CAddressName {
public:
    int isEmpty() const __asm__("FUN_08227438");
    int isNamed() const __asm__("FUN_08227454");

    int m_0;
    int m_4[2];
    int m_12;
};

class CHRIWay {
public:
    int isActive() const __asm__("FUN_08228ab0");

    int m_0;
};

class CWayRoadData {
public:
    int readText(int text, char *type) __asm__("FUN_0822b92c");
};

class CNavCoreRecorder {
public:
    int isClosed() __asm__("FUN_08ecc628");
};

class IJob {
public:
    bool vf04(CNavCoreRecorder *navCoreRecorder) __asm__("FUN_0822f6bc");
};

class CRouteWay {
public:
    int check() __asm__("FUN_08ecce40");
};

class CJobResult {
public:
    bool vf04(CRouteWay *routeWay) __asm__("FUN_0822f7e4");
};

class CNdlLoader {
public:
    int isReady() __asm__("FUN_0823613c");
};

class CRGJunctionName {
public:
    int isValid() __asm__("FUN_08296618");

    int m_0;
    char m_4[3];
    char m_7;
};

class SGuidanceOptions {
public:
    bool handleValue() __asm__("FUN_0829acb8");
    int value(int option) const __asm__("FUN_0829ac84");
};

class CNavigationOptions {
public:
    bool value() __asm__("FUN_0829acd4");
    int value(int option) const __asm__("FUN_0829ac84");
};

class CGuidanceData {
public:
    int forward() __asm__("FUN_082b361c");
    int doForward() __asm__("FUN_082b35f8");
};

class CRGRPE {
public:
    bool tmcReadDelays(const TmcRoute *tmcRoute) __asm__("FUN_082bbca8");
};

class CRGWidgetCollector {
public:
    int contains(CRGWidget *widget) __asm__("FUN_082bf4a4");
    unsigned int doCount() const __asm__("FUN_082bf490");
};

class CRGRPEBase {
public:
    bool listenerCount() __asm__("FUN_082c1bdc");
};

class CRoundaboutObject5 {
public:
    int vf08(int value, int value2, const SSpeechRequest *speechRequest) __asm__("FUN_082ccc64");

    int m_0[172];
    int m_688;
};

class SSpeechRequest {
public:
    int m_0[77];
    int m_308;
};

class CRGLaneSignData {
public:
    bool signCount() __asm__("FUN_082ed2a4");
};

class CLaneSetObject10 {
public:
    bool arrowCount() __asm__("FUN_082ed508");
};

class CSecText {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual int vf28();
    int isEmpty() __asm__("FUN_082f8b68");
};

class CHBSqlStatement {
public:
    bool reset() __asm__("FUN_08323b7c");

    CHBSqlStatementItem *m_0;
};

class CHBSqlStatementItem {
public:
    int doReset() __asm__("FUN_0804ab38");
};

class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");
};

class CGNavDevVicinityDescriptionGet {
public:
    void setLocation(const CNavLocation &location) __asm__("FUN_08da24a0");

    int m_0[3];
    CNavLocation m_12;
    int m_16[51];
    int m_220;
};

class CNavDataBuffer {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(int);
    int isOk() __asm__("FUN_08df0438");
};

class CHBIStreamMOSTRead {
public:
    int atEnd() const __asm__("FUN_08df0f48");

    int m_0;
    CHBIStreamMOSTReadItem *m_4;
};

class CHBIStreamMOSTReadItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(int);
};

class CHBLogger {
public:
    int navProcessId() __asm__("FUN_08df17c8");
    int navProcessId2() __asm__("FUN_08df17e8");
};

class CGrammarStream {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual int vf14(unsigned char &, int);
};

class CGrammarReader {
public:
    int readByte(CGrammarStream *stream, unsigned char &value) __asm__("FUN_08e5ce70");
};

class CUbxNavTime {
public:
    short getYear() const __asm__("FUN_08e78d40");
    int isTimeOfWeekValid() __asm__("FUN_08e78de0");
    int isWeekValid() __asm__("FUN_08e78df8");
    int isUtcValid() __asm__("FUN_08e78e14");
    int doIsTimeOfWeekValid() __asm__("FUN_08e78dca");

    int m_0;
    CUbxNavTimeItem *m_4;
};

class CUbxNavTimeItem {
public:
    int m_0[3];
    unsigned char m_12;
};

class CSecBufferText {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual int vf28();
    int isEmpty() __asm__("FUN_08e7d1f4");
};

class CSotLogTelegramData {
public:
    int acquireLock(int value) __asm__("FUN_08e94f70");
};

class CNavTextList {
public:
    int isFull() const __asm__("FUN_08e9e3d4");
    unsigned int size() const __asm__("FUN_08e9e338");
};

class CRequestAreaData {
public:
    int doCheck(const char *, CRequestArea *, int *) __asm__("FUN_08e856e8");
};

class CRequestArea {
public:
    bool check(CRequestAreaData *requestAreaData) __asm__("FUN_08e9ef58");

    int m_0;
    int m_4;
};

class CEngineControl {
public:
    bool getError() __asm__("FUN_08ebba24");

    int m_0;
    CLwtJobWaiter *m_4;
};

class CLwtJobWaiter {
public:
    int getError() const __asm__("FUN_08235f24");
};

class CLimPoiSearcher {
public:
    int send(int size) __asm__("FUN_08efcbe8");

    CNavDataQueue *m_0;
};

class CNavDataQueue {
public:
    int commit(unsigned size) __asm__("FUN_081fbdb8");
};

class CGNavAppRISMResult2 {
public:
    int m_0;
};

unsigned textLength(const char *) __asm__("FUN_0804cc08");
int traceCategoryIndex(int) __asm__("FUN_08180e88");
int tmcReadDelays(const TmcRoute *, CRGRPE *) __asm__("FUN_0824d440");
int isNameId(int) __asm__("FUN_08282790");
unsigned int listenerCount(CRGRPEBase *) __asm__("FUN_082c1bc8");
void initRussianSpeech(CRoundaboutObject5 *, int, int, const SSpeechRequest *) __asm__("FUN_082ce87c");
unsigned int signCount(const void *) __asm__("FUN_082d181c");
unsigned int arrowCount(const void *) __asm__("FUN_082d1844");
int navProcessId() __asm__("FUN_08df1770");
unsigned short readShort(const unsigned char *) __asm__("FUN_08e7d1c0");
int acquireLock(CSotLogTelegramData *, int) __asm__("FUN_08e89284");
int getInsertState() __asm__("FUN_08e8be80");
int currentTrip() __asm__("FUN_08ed0fb8");
int readWayText(int, char *) __asm__("FUN_08ed3664");
extern int s_loggerValue2 __asm__("d_09d102d8");
extern int s_loggerValue __asm__("d_09d102dc");

int CSGMapWindowId::operator==(const CSGMapWindowId &other) const
{
    return m_0 == other.isValid();
}

int CGNavAppRISM::vf28()
{
    return m_172.doUpdate()->m_0;
}

bool CNavSubSystemBaseConfig::traceCategoryIndex(int value)
{
    return ::traceCategoryIndex((signed char)this) >= value;
}

void CNavDeviceSourceSinkCtrl::activate()
{
    doActivate();
    m_476 = 1;
}

int CGrmSendOption::forward(int value)
{
    return 1 << (value - (doForward() << 5));
}

int COptionSet32::bitMask(int option) const
{
    return 1 << (option - (wordIndex(option) << 5));
}

int CVicinityDescriptionBuffer::store()
{
    doStore();
    m_2080 = 0;
    return 2080;
}

int CLimListBase::store()
{
    doStore();
    m_4140 = 0;
    return 4140;
}

int CSectionOptionsGrmMostMsgRouteInfo::store()
{
    doStore2();
    m_4144 = 0;
    return 4144;
}

int CSectionOptionsGrmMostMsgRouteInfo::store2()
{
    doStore();
    m_4100 = 0;
    return 4100;
}

int CGrmMostMsgReorder::store()
{
    doStore2();
    m_4112 = 0;
    return 4112;
}

int CGrmMostMsgReorder::store2()
{
    doStore();
    m_4112 = 0;
    return 4112;
}

void CGrmNotifications::setNewNode(const SGrmNewWay *way, const CHRITemporaryNode &node)
{
    m_68 = *way;
    m_88.operator=(node);
    m_364 = 1;
}

int CAddressName::isEmpty() const
{
    return isNameId(m_0) > 0;
}

int CAddressName::isNamed() const
{
    return isNameId(m_12) > 0;
}

int CHRIWay::isActive() const
{
    return currentTrip() == m_0;
}

int CWayRoadData::readText(int text, char *type)
{
    return !readWayText(text, type);
}

bool IJob::vf04(CNavCoreRecorder *navCoreRecorder)
{
    return !navCoreRecorder->isClosed();
}

bool CJobResult::vf04(CRouteWay *routeWay)
{
    return !routeWay->check();
}

int CNdlLoader::isReady()
{
    return getInsertState() == 6;
}

int CRGJunctionName::isValid()
{
    return !textLength(&m_7);
}

bool SGuidanceOptions::handleValue()
{
    return value(6) == 2;
}

bool CNavigationOptions::value()
{
    return value(6) == 3;
}

int CGuidanceData::forward()
{
    return (unsigned)~doForward() >> 31;
}

bool CRGRPE::tmcReadDelays(const TmcRoute *tmcRoute)
{
    return !::tmcReadDelays(tmcRoute, this);
}

int CRGWidgetCollector::contains(CRGWidget *widget)
{
    return doCount() > 19;
}

bool CRGRPEBase::listenerCount()
{
    return ::listenerCount(this) > 19;
}

int CRoundaboutObject5::vf08(int value, int value2, const SSpeechRequest *speechRequest)
{
    initRussianSpeech(this, value, value2, speechRequest);
    m_688 = speechRequest->m_308;
    return 688;
}

bool CRGLaneSignData::signCount()
{
    return ::signCount(this) > 32;
}

bool CLaneSetObject10::arrowCount()
{
    return ::arrowCount(this) > 5;
}

int CSecText::isEmpty()
{
    return !vf28();
}

bool CHBSqlStatement::reset()
{
    return !m_0->doReset();
}

void CGNavDevVicinityDescriptionGet::setLocation(const CNavLocation &location)
{
    m_12.operator=(location);
    m_220 = 1;
}

int CNavDataBuffer::isOk()
{
    return vf08(0) ^ 1;
}

int CHBIStreamMOSTRead::atEnd() const
{
    return m_4->vf08(0) ^ 1;
}

int CHBLogger::navProcessId()
{
    return ::navProcessId() - s_loggerValue;
}

int CHBLogger::navProcessId2()
{
    return ::navProcessId() - s_loggerValue2;
}

int CGrammarReader::readByte(CGrammarStream *stream, unsigned char &value)
{
    return stream->vf14(value, 1) == 1;
}

short CUbxNavTime::getYear() const
{
    return (short)readShort(&m_4->m_12);
}

int CUbxNavTime::isTimeOfWeekValid()
{
    return doIsTimeOfWeekValid() & 1;
}

int CUbxNavTime::isWeekValid()
{
    return ((unsigned)doIsTimeOfWeekValid() >> 1) & 1;
}

int CUbxNavTime::isUtcValid()
{
    return ((unsigned)doIsTimeOfWeekValid() >> 2) & 1;
}

int CSecBufferText::isEmpty()
{
    return !vf28();
}

int CSotLogTelegramData::acquireLock(int value)
{
    return (unsigned)~::acquireLock(this, value) >> 31;
}

int CNavTextList::isFull() const
{
    return size() > 39;
}

bool CRequestArea::check(CRequestAreaData *requestAreaData)
{
    return requestAreaData->doCheck("%ld %ld", this, &m_4) == 2;
}

bool CEngineControl::getError()
{
    return !m_4->getError();
}

int CLimPoiSearcher::send(int size)
{
    return !m_0->commit(size);
}
