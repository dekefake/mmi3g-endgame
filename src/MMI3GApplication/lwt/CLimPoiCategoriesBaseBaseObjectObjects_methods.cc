/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CLwtObject2C1Eii=0x08f092c8 _ZN16CNavDatabaseLoadC2Eii=0x08ebbac8 _ZN24CLwtBlockCalculationBaseC1Ei=0x08f0e5b0 _ZN31CLimPoiCategoriesBaseBaseObjectC2Ei=0x08f09280 _ZN35CLimPoiCategoriesBaseBaseObjectDataC1Ev=0x08f09248 _ZN36CLimPoiCategoriesBaseBaseObjectData2C1Ev=0x08f09264 _ZTV11CLwtObject2=0x0991dc00 _ZTV24CLwtBlockCalculationBase=0x0991eb2c memset=0x0804b7cc */
#pragma interface

class CISLitEntryHolder;

class CLimPoiCategoriesBaseBaseObjectData {
public:
    CLimPoiCategoriesBaseBaseObjectData();
};

class CLimPoiCategoriesBaseBaseObjectData2 {
public:
    CLimPoiCategoriesBaseBaseObjectData2();
};

class CNavDatabaseLoad {
public:
    CNavDatabaseLoad(int, int);
    virtual void vf00();
    virtual void vf04();

    char m_unused4[4];
};

class CLimPoiCategoriesBaseBaseObject {
public:
    CLimPoiCategoriesBaseBaseObject(int);
    virtual void vf00();
};

class CLwtObject2 : public CNavDatabaseLoad, public CLimPoiCategoriesBaseBaseObject {
public:
    CLwtObject2(int value, int value2);
};

class CLwtJobBase {
public:
    int openDatabase() __asm__("FUN_08f0d9d8");

    char m_unused0[4];
    int m_4;
    int m_8;
    int m_12;
};

class SData {
public:
    char m_data[4];
};

class CLwtBlockCalculationBase {
public:
    CLwtBlockCalculationBase(int value);
    virtual void vf00();

    int m_4;
    SData m_8;
};

class CLwtLocationInputCache {
public:
    void allocateCacheInfo() __asm__("FUN_08f06f44");
    void createStates() __asm__("FUN_08f06fac");
    int set4(CLwtLocationInputCache *) __asm__("FUN_08f06a70");
};

class SData2 {
public:
    char m_unused0[4];
    int m_4;
    char m_unused8[8];
    CISLitEntryHolder *m_16;
};

class CISLitEntryHolder {
public:
    int resetEntry() __asm__("FUN_08cce088");
};

class CLwtLitAccess {
public:
    int getSource() __asm__("FUN_08f09668");
    int getPool() __asm__("FUN_08f070f0");
    int getIterator() __asm__("FUN_08f07100");
};

class SData3 {
public:
    int m_0;
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void setSavedCache(CLwtLocationInputCache *cache, CLwtLocationInputCache *saved) __asm__("FUN_08f070a8");
void finishLitSearch(int) __asm__("FUN_08ccb614");
void finishResult(SData2 *access) __asm__("FUN_08f09640");
CLwtLitAccess *getLwtLitAccess(CLwtJobBase *) __asm__("FUN_08f0953c");
int lwtQueue_reserve(int, int) __asm__("FUN_081fb790");
int getListReply(int job, SData3 *request, int size) __asm__("FUN_08f0da54");
int copyLitText(SData *, int, int) __asm__("FUN_08cd01ec");

void setSavedCache(CLwtLocationInputCache *cache, CLwtLocationInputCache *saved)
{
    cache->allocateCacheInfo();
    cache->createStates();
    saved->set4(cache);
}

CLimPoiCategoriesBaseBaseObjectData::CLimPoiCategoriesBaseBaseObjectData()
{
    memset(this, 0, 4492);
}

CLimPoiCategoriesBaseBaseObjectData2::CLimPoiCategoriesBaseBaseObjectData2()
{
    memset(this, 0, 400);
}

CLwtObject2::CLwtObject2(int value, int value2)
    : CNavDatabaseLoad(1, value), CLimPoiCategoriesBaseBaseObject(value2)
{
}

void finishResult(SData2 *access)
{
    finishLitSearch(access->m_4);
    access->m_16->resetEntry();
}

int CLwtJobBase::openDatabase()
{
    CLwtLitAccess *lwtLitAccess = getLwtLitAccess(this);
    m_4 = lwtLitAccess->getSource();
    m_8 = lwtLitAccess->getPool();
    m_12 = lwtLitAccess->getIterator();
    return 1;
}

int getListReply(int job, SData3 *request, int size)
{
    return lwtQueue_reserve(request->m_0, size);
}

CLwtBlockCalculationBase::CLwtBlockCalculationBase(int value)
    : m_4(0)
{
    copyLitText(&m_8, value, 32);
}
