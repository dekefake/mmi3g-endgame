/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CGGRJobBase=0x09a0a398 _ZN19CGNamingTileDataPtrD1Ev=0x0925a654 _ZN11CGGRJobBaseD1Ev=0x092f2fd4 _ZN11CGGRJobBaseD0Ev=0x092f3004 _ZdlPv=0x0807e414 */

#pragma interface

class CGNamingTileDataPtr {
public:
    ~CGNamingTileDataPtr();

    int m_0;
};

class CGGRJobBase {
public:
    virtual ~CGGRJobBase();

private:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    CGNamingTileDataPtr m_24;
    int m_28;
    int m_32;
    int m_36;
};

CGGRJobBase::~CGGRJobBase()
{
    m_8 = 0;
    m_12 = 0;
    m_4 = 0;
    m_16 = 0;
    m_20 = 0;
    m_32 = 0;
    m_36 = 0;
}
