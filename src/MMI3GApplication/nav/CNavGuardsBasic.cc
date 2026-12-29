/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0945df20 .LC1=0x09461cdc .LC2=0x09463e38 .LC3=0x09464a9c .LC4=0x09a1a754 .LC5=0x09a1a764 */
class CCdmDatabaseFiles;
class CCdmDatabaseFilesItem;
class CCdmMultiDatabaseAccess;
class CCdmMultiDatabaseAccessItem;
class CGuidanceData;
class CRemainingWay;
class CRoundaboutBaseData;
class CRoundaboutBaseDataInfo;
class CRoute;
class CScoutModeNames;
class CSensorPhalanx;
class CSensorWheel;
class CSotLogTelegramData;
class CSotLogTelegramDataItem;
class CVicinityDescription;
class CWayReader;
class CWorkBasket;
class SRouteTarget;
class STraceChannel;

class CVicinityDescription {
public:
    int isRamp() __asm__("FUN_0820e8bc");
    int isJunction() const __asm__("FUN_0820e81c");
    int isComplete() __asm__("FUN_0820e87c");
};

class STraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

class CWorkBasket {
public:
    static void run(int value) __asm__("FUN_0829d624");
};

class CRemainingWay {
public:
    static void run(int value) __asm__("FUN_082acbd8");
};

class CGuidanceData {
public:
    static void run(int value) __asm__("FUN_082b4150");
};

class CScoutModeNames {
public:
    static void run(int value) __asm__("FUN_082b661c");
};

class CRoundaboutBaseDataInfo {
public:
};

class CRoundaboutBaseData {
public:
    CRoundaboutBaseDataInfo *store() __asm__("FUN_082cbf8c");
};

class CCdmMultiDatabaseAccess {
public:
    static int forward(CCdmMultiDatabaseAccess *object) __asm__("FUN_08e92830");

    int m_0[17];
    CCdmMultiDatabaseAccessItem *m_68;
};

class CCdmMultiDatabaseAccessItem {
public:
    int (*m_0)(CCdmMultiDatabaseAccessItem *);
};

class CCdmDatabaseFiles {
public:
    static void forward(CCdmDatabaseFiles *cdmDatabaseFiles) __asm__("FUN_08e931b4");
    static int forward2(CCdmDatabaseFiles *cdmDatabaseFiles) __asm__("FUN_08e93258");

    int m_0[17];
    CCdmDatabaseFilesItem *m_68;
};

class CCdmDatabaseFilesItem {
public:
    int m_0[13];
    void (*m_52)(CCdmDatabaseFilesItem *);
    int m_56;
    int (*m_60)(CCdmDatabaseFilesItem *);
};

class CSotLogTelegramData {
public:
    static int forward(CSotLogTelegramData *sotLogTelegramData) __asm__("FUN_08e970d8");
    static void forward2(CSotLogTelegramData *sotLogTelegramData) __asm__("FUN_08e970fe");

    int m_0[17];
    CSotLogTelegramDataItem *m_68;
};

class CSotLogTelegramDataItem {
public:
    int (*m_0)(CSotLogTelegramDataItem *);
    void (*m_4)(CSotLogTelegramDataItem *);
};

class CWayReader {
public:
    static int isClosed(CWayReader *wayReader) __asm__("FUN_08eccdb4");
    int isClosed() __asm__("FUN_08ecc628");

    int m_0[2];
    short m_8;
};

class CRoute {
public:
    static int check(CRoute *route) __asm__("FUN_08eccf58");
    int check() __asm__("FUN_08ecce40");

    int m_0[2];
    short m_8;
};

class CSensorWheel {
public:
    CSensorPhalanx *forward() __asm__("FUN_09374d28");
};

class SRouteTarget {
public:
};

void doForward(const char *, const char *, int, int) __asm__("FUN_0804cd20");
void doStore(CRoundaboutBaseDataInfo *, SRouteTarget *) __asm__("FUN_082cbf78");
extern CSensorPhalanx *activePhalanx __asm__("d_09a5f9d8");
extern signed char s_workBasketValue __asm__("d_09cb0578");
extern STraceChannel traceInfo __asm__("d_09cb7b44");
extern signed char s_remainingWayValue __asm__("d_09cb7ba4");
extern signed char s_guidanceDataValue __asm__("d_09cb81c4");
extern signed char s_scoutModeNamesValue __asm__("d_09cb86d4");
extern SRouteTarget target __asm__("d_09cb88c0");
extern signed char s_roundaboutBaseDataValue __asm__("d_09cd046c");
extern CRoundaboutBaseDataInfo s_roundaboutBaseDataValue2 __asm__("d_09cd0474");

int CVicinityDescription::isRamp()
{
    return isJunction() || isComplete();
}

void CWorkBasket::run(int value)
{
    if (s_workBasketValue != value) {
        traceInfo.print("Wait4FullSct %d->%d", s_workBasketValue, value);
        s_workBasketValue = value;
    }
}

void CRemainingWay::run(int value)
{
    if (s_remainingWayValue != value) {
        traceInfo.print("Debuglevel:%d=>%d", s_remainingWayValue, value);
        s_remainingWayValue = value;
    }
}

void CGuidanceData::run(int value)
{
    if (s_guidanceDataValue != value) {
        traceInfo.print("change IPDmode %d==>%d", s_guidanceDataValue, value);
        s_guidanceDataValue = value;
    }
}

void CScoutModeNames::run(int value)
{
    if (s_scoutModeNamesValue != value) {
        traceInfo.print("fullzfbedarf:%d=>%d", s_scoutModeNamesValue, value);
        s_scoutModeNamesValue = value;
    }
}

CRoundaboutBaseDataInfo *CRoundaboutBaseData::store()
{
    if (!s_roundaboutBaseDataValue) {
        doStore(&s_roundaboutBaseDataValue2, &target);
        s_roundaboutBaseDataValue = 1;
    }
    return &s_roundaboutBaseDataValue2;
}

int CCdmMultiDatabaseAccess::forward(CCdmMultiDatabaseAccess *object)
{
    if (object && object->m_68)
        return object->m_68->m_0(object->m_68);
    return 0;
}

void CCdmDatabaseFiles::forward(CCdmDatabaseFiles *cdmDatabaseFiles)
{
    if (cdmDatabaseFiles && cdmDatabaseFiles->m_68)
        cdmDatabaseFiles->m_68->m_52(cdmDatabaseFiles->m_68);
}

int CCdmDatabaseFiles::forward2(CCdmDatabaseFiles *cdmDatabaseFiles)
{
    if (!cdmDatabaseFiles)
        return 0;
    return cdmDatabaseFiles->m_68->m_60(cdmDatabaseFiles->m_68);
}

int CSotLogTelegramData::forward(CSotLogTelegramData *sotLogTelegramData)
{
    if (sotLogTelegramData && sotLogTelegramData->m_68)
        return sotLogTelegramData->m_68->m_0(sotLogTelegramData->m_68);
    return 0;
}

void CSotLogTelegramData::forward2(CSotLogTelegramData *sotLogTelegramData)
{
    if (sotLogTelegramData && sotLogTelegramData->m_68)
        sotLogTelegramData->m_68->m_4(sotLogTelegramData->m_68);
}

int CWayReader::isClosed(CWayReader *wayReader)
{
    int value = wayReader->isClosed();
    if (wayReader)
        wayReader->m_8 = value;
    return value;
}

int CRoute::check(CRoute *route)
{
    int value = route->check();
    if (route)
        route->m_8 = value;
    return value;
}

CSensorPhalanx *CSensorWheel::forward()
{
    if (!activePhalanx)
        doForward("gSensorPhalanx", "Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\SigSlot\\DeadReckoning\\private\\/SensorPhalanx.h", 677, 0);
    return activePhalanx;
}
