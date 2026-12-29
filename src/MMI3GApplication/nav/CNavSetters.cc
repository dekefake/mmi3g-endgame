/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDestinationLock;
class CFeatureRef;
class CFeatureRefData;
class CFerryRule;
class CFerryRuleData;
class CGAccessorMap;
class CGHydraWrapper;
class CGHydraWrapperItem;
class CGMapCollisionEntries;
class CGMapCollisionEntriesItem;
class CGNavDevDetailGetCommand;
class CGrammarLexiconRef;
class CGrammarLexiconRefData;
class CGrammarNodeRef;
class CGrammarNodeRefData;
class CGrmNotifications;
class CGrmReorderJob;
class CHBUnacknowledgedMessage;
class CISGyroBiasKalman;
class CLaneSetObject10;
class CManeuverLanes;
class CManeuverOptions;
class CMostScreens;
class CMostScreensElement;
class CMotorwayRule;
class CMotorwayRuleData;
class CNavCoreMutexBase;
class CNavTraceChannel;
class CNavTreeStack;
class CNavZoomInfo;
class CPackageReader;
class CPackageReaderData;
class CPosDatabase;
class CPositionInfoBase;
class CRouteList;
class CRouteWaySource;
class CScoutWayStream;
class CSegmentIds;
class CStreetNameFlags;
class CSymbolKinds;
class CTollRule;
class CTollRuleData;
class CTunnelRule;
class CTunnelRuleData;
class CWayFlagList;
class DirectoryStubFieldJ;
class SGCollisionEntry;
class SSpeechState;
class SotAcdChunkCache;
class SotWayPointTracer;

class CPositionInfoBase {
public:
    CPositionInfoBase *update(CPositionInfoBase *other) __asm__("FUN_081d5acc");

    int m_0;
    int m_4;
    int m_8;
    short m_12;
    signed char m_14;
    char m_15;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

class CGrmReorderJob {
public:
    void update() __asm__("FUN_08202c04");

    int m_0;
};

class CGrmNotifications {
public:
    void setLeftSegment(int isGuided, int isLeft) __asm__("FUN_082040a4");

    int m_0[94];
    int m_376;
    int m_380;
};

class CSegmentIds {
public:
    void setValue(int value, int value2) __asm__("FUN_08210e44");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CWayFlagList {
public:
    void setValue(int value, int value2) __asm__("FUN_0822707c");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CRouteWaySource {
public:
    void update() __asm__("FUN_0822ed24");

    int m_0;
    int m_4;
    int m_8;
};

class CMotorwayRuleData {
public:
    int m_0;
};

class CMotorwayRule {
public:
    int vf0c(CMotorwayRuleData *motorwayRuleData) __asm__("FUN_0823a48a");
};

class CFerryRuleData {
public:
    int m_0;
};

class CFerryRule {
public:
    int vf0c(CFerryRuleData *ferryRuleData) __asm__("FUN_0823a4ca");
};

class CTunnelRuleData {
public:
    int m_0;
};

class CTunnelRule {
public:
    int vf0c(CTunnelRuleData *tunnelRuleData) __asm__("FUN_0823a536");
};

class CTollRuleData {
public:
    int m_0;
};

class CTollRule {
public:
    int vf0c(CTollRuleData *tollRuleData) __asm__("FUN_0823a6e4");
};

class CSymbolKinds {
public:
    void update(int value) __asm__("FUN_08289abe");

    int m_0;
};

class CRouteList {
public:
    void setValue(int value) __asm__("FUN_082973ec");

    int m_0[20519];
    int m_82076;
};

class SSpeechState {
public:
    int m_0[13];
    int m_52;
};

class CManeuverLanes {
public:
    void mark() __asm__("FUN_082a4bc8");
};

class CManeuverOptions {
public:
    void update(int value) __asm__("FUN_082a4f04");

    int m_0;
};

class CDestinationLock {
public:
    void update(int value) __asm__("FUN_082c2102");

    int m_0;
};

class CLaneSetObject10 {
public:
    void update(int value) __asm__("FUN_082ed524");

    int m_0;
};

class CNavZoomInfo {
public:
    CNavZoomInfo &operator=(const CNavZoomInfo &other) __asm__("FUN_08339528");

    int m_0;
    int m_4;
    signed char m_8;
    char m_9;
    short m_10;
    short m_12;
    short m_14;
};

class DirectoryStubFieldJ {
public:
    DirectoryStubFieldJ &operator=(const DirectoryStubFieldJ &other) __asm__("FUN_085cc43c");

    int m_0;
    int m_4;
    signed char m_8;
    char m_9;
    short m_10;
    short m_12;
    short m_14;
};

class CGNavDevDetailGetCommand {
public:
    void setHandle(int handle) __asm__("FUN_08d8d442");

    int m_0[113];
    int m_452;
};

class CHBUnacknowledgedMessage {
public:
    CHBUnacknowledgedMessage &operator=(const CHBUnacknowledgedMessage &other) __asm__("FUN_08deb624");

    int m_0;
    int m_4;
    signed char m_8;
    signed char m_9;
    char m_10[2];
    int m_12;
    signed char m_16;
};

class CFeatureRef {
public:
    void setValue(CFeatureRefData *featureRefData) __asm__("FUN_08e5ac24");

    CFeatureRefData *m_0;
};

class CFeatureRefData {
public:
    int m_0;
    int m_4;
};

class CGrammarNodeRef {
public:
    void setValue(CGrammarNodeRefData *grammarNodeRefData) __asm__("FUN_08e5b9fc");

    CGrammarNodeRefData *m_0;
};

class CGrammarNodeRefData {
public:
    int m_0;
    int m_4;
};

class CGrammarLexiconRef {
public:
    void setValue(CGrammarLexiconRefData *grammarLexiconRefData) __asm__("FUN_08e5c1a4");

    CGrammarLexiconRefData *m_0;
};

class CGrammarLexiconRefData {
public:
    int m_0;
    int m_4;
};

class CNavTraceChannel {
public:
    void open() __asm__("FUN_08e8332c");
    void update() __asm__("FUN_08e83348");

    int m_0;
};

class CPackageReaderData {
public:
    int m_0[5];
    int m_20;
    int m_24;
};

class CPackageReader {
public:
    int mark(CPackageReaderData *value) __asm__("FUN_08e98ff0");
    void setValue(int value) __asm__("FUN_08e99cf4");

    int m_0[11];
    int m_44;
};

class CNavCoreMutexBase {
public:
    void setValue(int value) __asm__("FUN_08ec1bde");

    signed char m_0;
    signed char m_1;
};

class CScoutWayStream {
public:
    void clear() __asm__("FUN_08ecda3a");

    int m_0;
};

class CStreetNameFlags {
public:
    void mark() __asm__("FUN_08edceac");

    int m_0;
    int m_4;
};

class CPosDatabase {
public:
    void vf0c() __asm__("FUN_08ef0caa");
    void vf10() __asm__("FUN_08ef0cc4");

    int m_0[19];
    int m_76;
};

class SotWayPointTracer {
public:
    void setMinDistance(int metres) __asm__("FUN_08f372e6");

    int m_0[23];
    int m_92;
};

class CNavTreeStack {
public:
    int pop() __asm__("FUN_08f3eabc");
    int clear() __asm__("FUN_08f3ead8");

    int m_0;
    int m_4;
};

class SotAcdChunkCache {
public:
    void setMemory(char *data, int sectors, int chunkSectors) __asm__("FUN_08f46850");

    char *m_0;
    int m_4;
    int m_8[65];
    int m_268;
};

class CGHydraWrapper {
public:
    int vf1c() __asm__("FUN_092672d4");

    int m_0[2];
    CGHydraWrapperItem *m_8;
};

class CGHydraWrapperItem {
public:
    int m_0[1066];
    int m_4264;
    int m_4268;
};

class CGMapCollisionEntries {
public:
    void unlink(SGCollisionEntry *entry) __asm__("FUN_092a1394");

    int m_0;
    SGCollisionEntry *m_4;
};

class SGCollisionEntry {
public:
    int m_0[4];
    SGCollisionEntry *m_16;
    CGMapCollisionEntriesItem *m_20;
};

class CGMapCollisionEntriesItem {
public:
    int m_0[4];
    SGCollisionEntry *m_16;
};

class CGAccessorMap {
public:
    void setLocked(int isLocked) __asm__("FUN_09355e34");

    int m_0[35];
    int m_140;
};

class CISGyroBiasKalman {
public:
    void clear() __asm__("FUN_0937a73c");

    int m_0[118];
    int m_472;
    int m_476[9];
    int m_512;
    int m_516;
};

class CMostScreensElement {
public:
    int m_0[11];
};

class CMostScreens {
public:
    bool update(const void *value) __asm__("FUN_0938d238");

    int m_0[6370];
    CMostScreensElement m_25480[1];
    int m_25524[209];
    int m_26360;
};

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
extern int s_grmReorderJobValue __asm__("d_09a329b8");
extern SSpeechState speechState __asm__("d_09cb8d9c");

CPositionInfoBase *CPositionInfoBase::update(CPositionInfoBase *other)
{
    if (other != this) {
        m_0 = other->m_0;
        m_4 = other->m_4;
        m_8 = other->m_8;
        m_12 = other->m_12;
        m_14 = other->m_14;
        m_16 = other->m_16;
        m_20 = other->m_20;
        m_24 = other->m_24;
        m_28 = other->m_28;
        m_32 = other->m_32;
        m_36 = other->m_36;
    }
    return this;
}

void CGrmReorderJob::update()
{
    m_0 = -1;
    if (s_grmReorderJobValue <= 3) {
        m_0 = s_grmReorderJobValue + 61;
        s_grmReorderJobValue += 1;
    }
}

void CGrmNotifications::setLeftSegment(int isGuided, int isLeft)
{
    m_376 = isLeft;
    m_380 = isGuided;
}

void CSegmentIds::setValue(int value, int value2)
{
    m_4 = value;
    m_12 = (unsigned)value2 >> 2;
    m_8 = 0;
    m_16 = 0;
}

void CWayFlagList::setValue(int value, int value2)
{
    m_4 = value;
    m_12 = (unsigned)value2 >> 2;
    m_8 = 0;
    m_16 = 0;
}

void CRouteWaySource::update()
{
    if (m_0 > 0) {
        m_0 -= 1;
        m_8 = 0;
    }
}

int CMotorwayRule::vf0c(CMotorwayRuleData *motorwayRuleData)
{
    int value = motorwayRuleData->m_0;
    motorwayRuleData->m_0 = value | 2;
    return value | 2;
}

int CFerryRule::vf0c(CFerryRuleData *ferryRuleData)
{
    int value = ferryRuleData->m_0;
    ferryRuleData->m_0 = value | 8;
    return value | 8;
}

int CTunnelRule::vf0c(CTunnelRuleData *tunnelRuleData)
{
    int value = tunnelRuleData->m_0;
    tunnelRuleData->m_0 = value | 16;
    return value | 16;
}

int CTollRule::vf0c(CTollRuleData *tollRuleData)
{
    int value = tollRuleData->m_0;
    tollRuleData->m_0 = value | 4;
    return value | 4;
}

void CSymbolKinds::update(int value)
{
    m_0 |= value;
}

void CRouteList::setValue(int value)
{
    if (m_82076 < value)
        m_82076 = value;
}

void CManeuverLanes::mark()
{
    speechState.m_52 = -1;
}

void CManeuverOptions::update(int value)
{
    m_0 |= value;
}

void CDestinationLock::update(int value)
{
    m_0 |= value;
}

void CLaneSetObject10::update(int value)
{
    m_0 |= value;
}

CNavZoomInfo &CNavZoomInfo::operator=(const CNavZoomInfo &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_10 = other.m_10;
        m_12 = other.m_12;
        m_14 = other.m_14;
    }
    return *this;
}

DirectoryStubFieldJ &DirectoryStubFieldJ::operator=(const DirectoryStubFieldJ &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_10 = other.m_10;
        m_12 = other.m_12;
        m_14 = other.m_14;
    }
    return *this;
}

void CGNavDevDetailGetCommand::setHandle(int handle)
{
    m_452 = handle;
}

CHBUnacknowledgedMessage &CHBUnacknowledgedMessage::operator=(const CHBUnacknowledgedMessage &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_9 = other.m_9;
        m_12 = other.m_12;
        m_16 = other.m_16;
    }
    return *this;
}

void CFeatureRef::setValue(CFeatureRefData *featureRefData)
{
    m_0 = featureRefData;
    if (featureRefData)
        featureRefData->m_4 += 1;
}

void CGrammarNodeRef::setValue(CGrammarNodeRefData *grammarNodeRefData)
{
    m_0 = grammarNodeRefData;
    if (grammarNodeRefData)
        grammarNodeRefData->m_4 += 1;
}

void CGrammarLexiconRef::setValue(CGrammarLexiconRefData *grammarLexiconRefData)
{
    m_0 = grammarLexiconRefData;
    if (grammarLexiconRefData)
        grammarLexiconRefData->m_4 += 1;
}

void CNavTraceChannel::open()
{
    if (this)
        m_0 |= 16384;
}

void CNavTraceChannel::update()
{
    if (this)
        m_0 &= -16385;
}

int CPackageReader::mark(CPackageReaderData *value)
{
    if (!value)
        return -21;
    value->m_20 = -1;
    value->m_24 = 0;
    return 0;
}

void CPackageReader::setValue(int value)
{
    if (this)
        m_44 = value;
}

void CNavCoreMutexBase::setValue(int value)
{
    m_1 = value;
    m_0 = (unsigned)value >> 8;
}

void CScoutWayStream::clear()
{
    if (this)
        m_0 = 0;
}

void CStreetNameFlags::mark()
{
    if (this) {
        m_0 = 262143;
        m_4 = 0;
    }
}

void CPosDatabase::vf0c()
{
    if (!m_76)
        m_76 = 1;
}

void CPosDatabase::vf10()
{
    if (m_76)
        m_76 = 0;
}

void SotWayPointTracer::setMinDistance(int metres)
{
    m_92 = metres * metres;
}

int CNavTreeStack::pop()
{
    if (m_0 <= 0)
        return 0;
    m_0 -= 1;
    return 1;
}

int CNavTreeStack::clear()
{
    int value = m_0;
    if (value <= 0)
        return 0;
    m_0 = value - 1;
    m_4 = value - 1;
    return 1;
}

void SotAcdChunkCache::setMemory(char *data, int sectors, int chunkSectors)
{
    m_0 = data;
    m_4 = sectors;
    m_268 = chunkSectors;
}

int CGHydraWrapper::vf1c()
{
    CGHydraWrapperItem *hydraWrapperItem = m_8;
    if (!hydraWrapperItem)
        return 0;
    int value = hydraWrapperItem->m_4264;
    hydraWrapperItem->m_4264 = 0;
    hydraWrapperItem->m_4268 = 1;
    return value;
}

void CGMapCollisionEntries::unlink(SGCollisionEntry *entry)
{
    if (entry) {
        if (entry == m_4)
            m_4 = entry->m_16;
        CGMapCollisionEntriesItem *object = entry->m_20;
        if (object)
            object->m_16 = entry->m_16;
        if (entry->m_16)
            entry->m_16->m_20 = object;
    }
}

void CGAccessorMap::setLocked(int isLocked)
{
    if (isLocked)
        m_140 = 1;
    else
        m_140 = isLocked;
}

void CISGyroBiasKalman::clear()
{
    m_472 = 0;
    m_512 = 0;
    m_516 = 0;
}

bool CMostScreens::update(const void *value)
{
    if (m_26360 > 19)
        return false;
    copyMemory(&m_25480[m_26360], value, 44);
    m_26360 += 1;
    return true;
}
