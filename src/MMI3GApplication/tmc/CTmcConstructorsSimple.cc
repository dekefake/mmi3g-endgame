/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGTmcEventPointListC1Ev=0x08d12aa8 */
class CGTmcEventPointList;
class CGTmcEventPointListRange;

class CGTmcEventPointListRange {
public:
    void clear()
    {
        m_0 = 0;
        m_4 = 0;
    }

    int m_0;
    int m_4;
};

class CGTmcEventPointList {
public:
    CGTmcEventPointList();

    int m_0;
    int m_4;
    int m_8;
    CGTmcEventPointListRange m_12;
};

CGTmcEventPointList::CGTmcEventPointList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12.clear();
}
