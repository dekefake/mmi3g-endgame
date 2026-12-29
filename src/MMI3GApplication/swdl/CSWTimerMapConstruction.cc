/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SSwdlItem58C1Ev=0x086a1458 _ZN15CSWTimerMapBaseD2Ev=0x086a148c _ZN11CSWTimerMapD1Ev=0x086a14a4 */

class CSWTimerMapBase {
public:
    ~CSWTimerMapBase();

    int m_0;
};

class CSWTimerMap : public CSWTimerMapBase {
public:
    ~CSWTimerMap();
};

class SSwdlItem58 {
public:
    SSwdlItem58();

    int m_0;
    int m_4;
};

SSwdlItem58::SSwdlItem58()
{
    m_0 = 0;
    m_4 = 0;
}

CSWTimerMap::~CSWTimerMap()
{
}
