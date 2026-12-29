/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGMapTileListD1Ev=0x08052f5c _ZN14CGMapTileCacheD1Ev=0x0934ab94 */
class CGMapTileList {
public:
    ~CGMapTileList();

private:
    int m_0[7];
};

class CGMapTileCache {
public:
    ~CGMapTileCache();

private:
    int m_0;
    int m_4[4];
    int m_20;
    int m_24;
    CGMapTileList m_28;
    CGMapTileList m_56;
    int m_84[10];
    CGMapTileList m_124;
};

CGMapTileCache::~CGMapTileCache()
{
    m_0 = 0;
    m_20 = 0;
    m_24 = 0;
}
