/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CGTileUpdateD0Ev=0x0926856c _ZTV12CGTileUpdate=0x099faa00 _ZdlPv=0x0807e414 */
#pragma interface

class CQuery {
public:
    virtual void v0(), v1(), v2(), v3();
    virtual void release();
};

class CGTileUpdate {
public:
    virtual ~CGTileUpdate();

private:
    int m_4[2];
    CQuery *m_12;
};

CGTileUpdate::~CGTileUpdate()
{
    if (m_12)
        m_12->release();
}
