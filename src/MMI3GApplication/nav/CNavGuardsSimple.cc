/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CFeatureCounterIterator;
class CFeatureCounterIteratorInfo;
class CGrmPrepareMemCalcRoute;
class CMemCalcRoutePointer;
class CNavDatabaseRecord;
class SMemoryBlock;

class CMemCalcRoutePointer {
public:
    void reset(CGrmPrepareMemCalcRoute *calculation) __asm__("FUN_081fd4cc");

    CGrmPrepareMemCalcRoute *m_0;
};

class CGrmPrepareMemCalcRoute {
public:
    virtual ~CGrmPrepareMemCalcRoute();
};

class CFeatureCounterIterator {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(CFeatureCounterIteratorInfo *);
    int forward() __asm__("FUN_08e5e00c");
};

class CFeatureCounterIteratorInfo {
public:
};

class CNavDatabaseRecord {
public:
    int skipBlock(SMemoryBlock *memoryBlock, int *value) __asm__("FUN_08eb879c");

    char m_0[2];
    short m_2;
};

int skipBlock(CNavDatabaseRecord *, SMemoryBlock *, int *) __asm__("FUN_08eb8778");
extern CFeatureCounterIteratorInfo s_featureCounterIteratorValue __asm__("d_09d11418");

void CMemCalcRoutePointer::reset(CGrmPrepareMemCalcRoute *calculation)
{
    if (m_0 != calculation) {
        delete m_0;
        m_0 = calculation;
    }
}

int CFeatureCounterIterator::forward()
{
    if (!this)
        return 0;
    return vf08(&s_featureCounterIteratorValue);
}

int CNavDatabaseRecord::skipBlock(SMemoryBlock *memoryBlock, int *value)
{
    if (m_2 != 1)
        return 0;
    return ::skipBlock(this, memoryBlock, value);
}
