/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMmeMostSyncConfigTarget;

class CGMmeMostSyncConfig {
public:
    void vf08() __asm__("FUN_08fe8fcc");

private:
    int m_0[15];
    CMmeMostSyncConfigTarget *m_60;
};

class CMmeMostSyncConfigTarget {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual int vf08() = 0;
};

void CGMmeMostSyncConfig::vf08()
{
    m_60->vf08();
}
