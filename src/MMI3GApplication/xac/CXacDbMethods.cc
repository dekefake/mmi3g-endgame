/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */

class CXacHeapFileLoader;

class CXacDb {
public:
    CXacHeapFileLoader *getFileLoader() const __asm__("FUN_08cf0e50");

    int m_0[9];
    CXacHeapFileLoader *m_fileLoader;
};

class CXacFileJobPool {
public:
    CXacFileJobPool *getPool() __asm__("FUN_08cf5078");
};

class CXacLayerGroup {
public:
    int getFeatureAmount() const __asm__("FUN_08cf1804");

    int m_0[9];
    unsigned short m_featureAmount;
};

CXacHeapFileLoader *CXacDb::getFileLoader() const
{
    return m_fileLoader;
}

int CXacLayerGroup::getFeatureAmount() const
{
    return m_featureAmount;
}

CXacFileJobPool *CXacFileJobPool::getPool()
{
    return this;
}
