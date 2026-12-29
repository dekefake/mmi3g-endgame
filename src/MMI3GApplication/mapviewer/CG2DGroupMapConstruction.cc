/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGMapVisibleAreaC1Ev=0x093c76f4 _ZN17SG25DBufferedRectC1Ev=0x09306f00 _ZN19CG2DOverlayListBaseD2Ev=0x09307b0c _ZN15CG2DOverlayListD1Ev=0x09307b34 _ZN20CMapviewerItem98DataC1Ev=0x09307304 _ZN16SMapviewerItem98C1Ev=0x0930b1fc _ZN16CG2DGroupMapBaseD2Ev=0x0930b238 _ZN12CG2DGroupMapD1Ev=0x0930b250 */

class CG2DGroupMapBase {
public:
    ~CG2DGroupMapBase();

    int m_0;
};

class CG2DGroupMap : public CG2DGroupMapBase {
public:
    ~CG2DGroupMap();
};

class CG2DOverlayListBase {
public:
    ~CG2DOverlayListBase();

    int m_0;
};

class CG2DOverlayList : public CG2DOverlayListBase {
public:
    ~CG2DOverlayList();
};

class CGMapVisibleArea {
public:
    CGMapVisibleArea();

    int m_0;
};

class CMapviewerItem98Data {
public:
    CMapviewerItem98Data();

    int m_0;
};

class SG25DBufferedRect {
public:
    SG25DBufferedRect();

    int m_0;
    int m_4;
    int m_8;
    CGMapVisibleArea m_12;
};

class SMapviewerItem98 {
public:
    SMapviewerItem98();

    int m_0;
    CMapviewerItem98Data m_4;
};

SG25DBufferedRect::SG25DBufferedRect()
    : m_0(0), m_4(0), m_8(0)
{
}

CG2DOverlayList::~CG2DOverlayList()
{
}

SMapviewerItem98::SMapviewerItem98()
    : m_0(0)
{
}

CG2DGroupMap::~CG2DGroupMap()
{
}
