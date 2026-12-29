/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBMutexPairD1Ev=0x080847ec _ZN15CGMapStyleCacheD1Ev=0x08d1d674 */
class CHBMutexPair {
public:
    ~CHBMutexPair();

private:
    int m_0[2];
};

class CGMapStyleCache {
public:
    ~CGMapStyleCache();

private:
    int m_0;
    int m_4[2];
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    CHBMutexPair m_mutex;
};

CGMapStyleCache::~CGMapStyleCache()
{
    m_0 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}
