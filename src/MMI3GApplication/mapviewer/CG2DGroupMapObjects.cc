/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CMapviewerItem98DataC1Ev=0x09307304 _ZN20CG2DGroupMapBaseBaseD2Ev=0x09308634 _ZN16CG2DGroupMapBaseD2Ev=0x0930b238 _ZN12CG2DGroupMapC1Ev=0x0930b458 */

class CG2DGroupMap {
public:
    CG2DGroupMap();
    void init(int value7) __asm__("FUN_0930b434");
};

class CG2DGroupMapBaseBase {
public:
    ~CG2DGroupMapBaseBase();

    int m_0;
};

class CG2DGroupMapBase : public CG2DGroupMapBaseBase {
public:
    ~CG2DGroupMapBase();
};

class CMapviewerItem98Data {
public:
    CMapviewerItem98Data();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CMapviewerItem98Data::CMapviewerItem98Data()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CG2DGroupMapBase::~CG2DGroupMapBase()
{
}

CG2DGroupMap::CG2DGroupMap()
{
    init(0);
}
