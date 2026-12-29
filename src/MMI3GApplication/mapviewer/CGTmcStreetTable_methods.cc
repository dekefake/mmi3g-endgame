/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBWorkerBaseC2Ev=0x08c78120 _ZN14CtemicscpMutexC1Eii=0x08084800 _ZN16CGTmcStreetTableC1Ev=0x0931bf28 _ZN18CGRTileCacheWorkerC1EP6SData2=0x0931e000 _ZN18CGTmcEventCodeListC1Ev=0x0806244c _ZN19CGTmcEventPointListC1Ev=0x08d12aa8 _ZTV18CGRTileCacheWorker=0x09a0db9c pthread_mutex_unlock=0x0804bd28 */
#pragma interface

class SData2;

class CGTmcEventPointList {
public:
    CGTmcEventPointList();
    ~CGTmcEventPointList();

    char m_data0[32];
};

class CGTmcEventCodeList {
public:
    CGTmcEventCodeList();
    ~CGTmcEventCodeList();

    char m_data[4];
};

class CGTmcStreetTable {
public:
    CGTmcStreetTable();

    int m_0;
    int m_4;
    int m_8;
    CGTmcEventPointList m_12;
    CGTmcEventCodeList m_44;
};

class CHBWorkerBase {
public:
    CHBWorkerBase();
    ~CHBWorkerBase();
    virtual void vf00();

    char m_unused4[4];
};

class CtemicscpMutex {
public:
    CtemicscpMutex(int, int);
    ~CtemicscpMutex();

    char m_data0[32];
};

class CGRTileCacheWorker : public CHBWorkerBase {
public:
    CGRTileCacheWorker(SData2 *object);

    CtemicscpMutex m_8;
    int m_40;
    int m_44;
};

class SData2 {
public:
    int m_0;
};

class CHBSemaphore {
public:
    void post() __asm__("FUN_08080678");

    char m_data[4];
};

class SData {
public:
    char m_unused0[8];
    CHBSemaphore m_8;
};

extern "C" {
int pthread_mutex_unlock(int);
}

int unlockMutex(int value) __asm__("FUN_0931dfb4");
int post2(SData *data) __asm__("FUN_0931e11c");

CGTmcStreetTable::CGTmcStreetTable()
    : m_0(0), m_4(0), m_8(0)
{
}

int unlockMutex(int value)
{
    return pthread_mutex_unlock(value + 8);
}

CGRTileCacheWorker::CGRTileCacheWorker(SData2 *object)
    : m_8(0, 0), m_40(object->m_0), m_44(0)
{
}

int post2(SData *data)
{
    data->m_8.post();
    return 0;
}
