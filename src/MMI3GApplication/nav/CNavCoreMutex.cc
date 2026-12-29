/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CLimJobTable;
class SDistribution;
class SLimJob;
class SLimMostRequest;
class SNavLock;
class UInt32;

class CRequestItem {
public:
    int getKind(int &value) __asm__("FUN_08e9f1c4");

    int m_pad;
    int m_value;
    int m_value2;
};

class SMemoryBlock {
public:
    int m_pad;
    int m_value;
    int m_value2;
};

class CKdvPool {
public:
    int m_pad[3];
    int m_value;
};

class CISPosMainObj {
public:
    void getStorage(void *const *, UInt32 *) __asm__("FUN_08ee0e08");
};

class UInt32 {
public:
    unsigned m_value;
};

class CSensorChannel {
public:
    void setup(int, const char *, int, int, int, int, int, int) __asm__("FUN_08e833b0");
};

class CRouteTrace {
public:
    void print(const char *, ...) __asm__("FUN_08e832b0");
};

class CLimFunction {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int v6(SLimMostRequest *, SLimJob *);
    void commitResult(int) __asm__("FUN_08f04f6c");

    int m_pad[3];
    CLimJobTable *m_limJobTable;
    int m_pad2[3];
};

class CLimDescriptions {
public:
    int getAmount() __asm__("FUN_08efe2bc");
};

class CLimDetailGet : public CLimFunction {
public:
    int sendResult() __asm__("FUN_08f01e50");

    CLimDescriptions m_limDescriptions;
    int m_pad[5];
    int *m_value;
    int m_value2;
};

class CLimJobTable {
public:
    SLimJob *takeFree() __asm__("FUN_08f050d4");
};

class CLimFilter {
public:
    CLimFilter &operator=(CLimFilter &) __asm__("FUN_08efd1e8");
};

class SLimJob {
public:
    void reset(int) __asm__("FUN_08f05050");

    int m_pad;
    int m_value;
    CLimFilter m_limFilter;
};

class CLimPoiCategories {
public:
    void add(int value) __asm__("FUN_08f09bb8");
};

class CNavCoreMutexData {
public:
    unsigned char m_flag;
    unsigned char m_flag2;
    unsigned char m_flag3;
    unsigned char m_flag4;
};

class CRequestItemData {
public:
    int m_pad[3578];
    SMemoryBlock m_memoryBlock;
};

class CISPosIo {
public:
    void clear() __asm__("FUN_08ee1dd4");
};

extern char g_data[] __asm__("d_09917a44");
extern CRequestItemData *g_requestItemData __asm__("d_09a5be94");
extern short g_value __asm__("d_09a5bea4");
extern CKdvPool *g_kdvPool __asm__("d_09a5bfa0");
extern SNavLock g_navLock __asm__("d_09d2976c");
extern CRouteTrace g_routeTrace2 __asm__("d_09d2aa58");
extern CRouteTrace g_routeTrace __asm__("d_09d2aa68");
extern CSensorChannel g_sensorChannel7 __asm__("d_09d2aae8");
extern CSensorChannel g_sensorChannel6 __asm__("d_09d2aaf8");
extern CSensorChannel g_sensorChannel5 __asm__("d_09d2ab08");
extern CSensorChannel g_sensorChannel4 __asm__("d_09d2ab18");
extern CSensorChannel g_sensorChannel3 __asm__("d_09d2ab28");
extern CSensorChannel g_sensorChannel2 __asm__("d_09d2ab38");
extern CSensorChannel g_sensorChannel __asm__("d_09d2ab48");
extern char g_data2[] __asm__("d_09d329f4");
extern int g_value2 __asm__("d_09d32c9c");
extern const char sFileQPlatformMostdevCollectNavsubsystemSrcNavCor[] __asm__("s_09918dc0");
extern const char sPdrToManyFilesInDirectory[] __asm__("s_09919adc");

void *hbStrncpy(void *, const char *, unsigned) __asm__("FUN_0804b1ac");
void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
int readNameLevel(unsigned, const int &) __asm__("FUN_0827a0f0");
int readHigherArea(unsigned, const unsigned &) __asm__("FUN_0827a864");
int lockWays(SNavLock *, int) __asm__("FUN_08e890c4");
int unlockWays(SNavLock *) __asm__("FUN_08e8916c");
int readTag(int, int, const int &, int &) __asm__("FUN_08e9eefc");
void closeBlock(SMemoryBlock *) __asm__("FUN_08eae668");
int unlinkBlock(SMemoryBlock *) __asm__("FUN_08eae978");
void separateHead(SMemoryBlock *, SMemoryBlock *, int, int) __asm__("FUN_08eaed40");
void readArea(const short &, const int &, const int &) __asm__("FUN_08ec1d3c");
void putArea(int, int, int) __asm__("FUN_08ec1e9c");
CKdvPool *createKdvPool() __asm__("FUN_08ed5c9c");
CISPosMainObj *getPosition() __asm__("FUN_08ee8698");
void handle(CLimDetailGet *) __asm__("FUN_08f01dd8");
void handle2(CLimPoiCategories *, const int &) __asm__("FUN_08f09b94");
int finishDistribution(SDistribution *, SMemoryBlock *memoryBlock) __asm__("FUN_08eb9e6c");
int getXacOffset(CNavCoreMutexData *navCoreMutexData) __asm__("FUN_08ec1bb0");
void startChunkChanged(int value) __asm__("FUN_08ec1ff0");
int newWayId() __asm__("FUN_08ecc20c");
void setup() __asm__("FUN_08ee710c");
int isStreetValid(unsigned value) __asm__("FUN_08ef3090");
int addRouteFile(const char *text, int, int, int value) __asm__("FUN_08ef6694");
int startWithJob(CLimFunction *limFunction, SLimMostRequest *limMostRequest, CLimFilter *limFilter) __asm__("FUN_08f04160");

int CRequestItem::getKind(int &value)
{
    int value2 = m_value2;
    int result = value2;
    return readTag(value2, m_value, result, value);
}

int finishDistribution(SDistribution *, SMemoryBlock *memoryBlock)
{
    if (memoryBlock->m_value) {
        int value = memoryBlock->m_value2;
        if (value > 0)
            separateHead(memoryBlock, 0, 0, value);
    }
    closeBlock(&g_requestItemData->m_memoryBlock);
    unlinkBlock(memoryBlock);
    return 0;
}

int getXacOffset(CNavCoreMutexData *navCoreMutexData)
{
    return ((navCoreMutexData->m_flag << 8 | navCoreMutexData->m_flag2) << 8 | navCoreMutexData->m_flag3) << 8 | navCoreMutexData->m_flag4;
}

void startChunkChanged(int value)
{
    if (g_value) {
        short value2;
        int value3;
        int value4;
        readArea(value2, value3, value4);
        if (value2 != value)
            putArea(value, value3, value4);
    }
}

int newWayId()
{
    CKdvPool *kdvPool = g_kdvPool;
    if (!kdvPool)
        kdvPool = createKdvPool();
    lockWays(&g_navLock, -1);
    int result = kdvPool->m_value + 1;
    if (!result)
        result = 1;
    kdvPool->m_value = result;
    unlockWays(&g_navLock);
    return result;
}

void CISPosIo::clear()
{
    void *value = 0;
    UInt32 uInt32;
    uInt32.m_value = 0;
    getPosition()->getStorage(&value, &uInt32);
    void *result = value;
    if (result)
        hbMemset(result, 0, uInt32.m_value);
}

void setup()
{
    g_sensorChannel.setup(0, g_data, 1, 1, 1, 0, 0, 0);
    g_sensorChannel2.setup(3, 0, 1, 3, 1, 0, 1, 0);
    g_sensorChannel3.setup(3, 0, 1, 2, 1, 0, 1, 0);
    g_sensorChannel4.setup(3, 0, 1, 1, 1, 0, 2, 0);
    g_sensorChannel5.setup(3, 0, 1, 1, 1, 0, 3, 0);
    g_sensorChannel6.setup(3, 0, 1, 1, 1, 0, 4, 0);
    g_sensorChannel7.setup(3, 0, 1, 1, 0, 0, 5, 0);
}

int isStreetValid(unsigned value)
{
    unsigned result = value;
    if (readHigherArea(value, result)) {
        g_routeTrace.print(sFileQPlatformMostdevCollectNavsubsystemSrcNavCor, 783, result);
        result = 262143;
    }
    int value2;
    if (readNameLevel(result, value2)) {
        g_routeTrace.print(sFileQPlatformMostdevCollectNavsubsystemSrcNavCor, 784, result);
        value2 = 0;
    }
    return value2;
}

int addRouteFile(const char *text, int, int, int value)
{
    int result = g_value2;
    int result2;
    if (result > 20) {
        g_routeTrace2.print(sPdrToManyFilesInDirectory, result, value);
        result2 = -3;
    } else {
        hbStrncpy(((unsigned)result << 5) + g_data2, text, 32);
        result2 = 0;
        g_value2++;
    }
    return result2;
}

int CLimDetailGet::sendResult()
{
    int *value = m_value;
    if (value) {
        *value = m_limDescriptions.getAmount();
        handle(this);
        commitResult(m_value2);
    }
    return 1;
}

int startWithJob(CLimFunction *limFunction, SLimMostRequest *limMostRequest, CLimFilter *limFilter)
{
    SLimJob *takeFree2 = limFunction->m_limJobTable->takeFree();
    takeFree2->reset(0);
    takeFree2->m_limFilter = *limFilter;
    takeFree2->m_value = 5;
    return limFunction->v6(limMostRequest, takeFree2);
}

void CLimPoiCategories::add(int value)
{
    handle2(this, value);
}
