/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CTextureAreaListBaseD2Ev=0x092afba8 _ZN17CGTextureAreaListD1Ev=0x092afbd0 _ZN20CTextureAreaListBaseC2Ev=0x092afcfc _ZN17CGTextureAreaListC1Ev=0x092afd1c _ZN16SMapviewerItem84C1Ev=0x092aff14 _ZN20CGTextureManagerBaseC2Ev=0x092affe4 _ZN14SGGRLevelRangeC1Ev=0x092b2040 _ZN15CGGRTileJobHeapC1Ev=0x092b205c _ZN15CGGRTileJobListC1Ev=0x092b21ec */

class CGGRTileJobHeap {
public:
    CGGRTileJobHeap();

    int m_0;
    int m_4;
    int m_8;
};

class CGGRTileJobList {
public:
    CGGRTileJobList();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CTextureAreaListBase {
public:
    CTextureAreaListBase();
    ~CTextureAreaListBase();

    int m_0;
};

class CGTextureAreaList : public CTextureAreaListBase {
public:
    CGTextureAreaList();
    ~CGTextureAreaList();
};

class CGTextureManagerBase {
public:
    CGTextureManagerBase();
    void init(int value7) __asm__("FUN_092affc0");
};

class SGGRLevelRange {
public:
    SGGRLevelRange();

    int m_0;
    int m_4;
};

class SMapviewerItem84 {
public:
    SMapviewerItem84();

    int m_0;
    int m_4;
    CGTextureAreaList m_8;
};

CGTextureAreaList::~CGTextureAreaList()
{
}

CGTextureAreaList::CGTextureAreaList()
{
}

SMapviewerItem84::SMapviewerItem84()
    : m_0(0)
{
}

CGTextureManagerBase::CGTextureManagerBase()
{
    init(0);
}

SGGRLevelRange::SGGRLevelRange()
{
    m_0 = 2147483647;
    m_4 = 2147483649;
}

CGGRTileJobHeap::CGGRTileJobHeap()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CGGRTileJobList::CGGRTileJobList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
