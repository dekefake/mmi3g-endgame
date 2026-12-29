/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CG25DTileCache=0x09a0e2d0 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN18CG25DTileCacheDataD1Ev=0x09323b28 _ZN14CG25DTileCacheD0Ev=0x09323d9c _ZdlPv=0x0807e414 */

#pragma interface

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CG25DTileCacheData {
public:
    ~CG25DTileCacheData();

    int m_0;
};

class CG25DTileCache {
public:
    virtual ~CG25DTileCache();
    void releasePendingTextures() __asm__("FUN_09323d44");

private:
    int m_4[10];
    CG25DTileCacheData m_44;
    int m_48[15];
    CPersistenceIntArray m_108;
};

CG25DTileCache::~CG25DTileCache()
{
    releasePendingTextures();
}
