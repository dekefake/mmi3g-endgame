/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CGMapNamingTileCollectionJobD0Ev=0x092a27d4 _ZTV28CGMapNamingTileCollectionJob=0x09a0132c _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

void releaseTiles(void *object) __asm__("FUN_09294000");

class CGMapNamingTileCollectionJob {
public:
    virtual ~CGMapNamingTileCollectionJob();

private:
    int m_4[2];
    CObject *m_12;
    void *m_16;
};

CGMapNamingTileCollectionJob::~CGMapNamingTileCollectionJob()
{
    if (m_12) {
        delete m_12;
        m_12 = 0;
    }
    if (m_16) {
        releaseTiles(m_16);
        m_16 = 0;
    }
}
