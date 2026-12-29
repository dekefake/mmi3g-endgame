/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGTmcEventPointListD2Ev=0x08d12e04 _ZN6CGAreaD1Ev=0x09261e80 _ZN19CGTmcEventPointListC2Ev=0x08d12aa8 _ZN6CGAreaC1Ev=0x09261e98 */

class CGTmcEventPointList {
public:
    CGTmcEventPointList();
    ~CGTmcEventPointList();

    int m_0[5];
};

class CGArea : public CGTmcEventPointList {
public:
    CGArea();
    ~CGArea();

private:
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

CGArea::~CGArea()
{
}

CGArea::CGArea()
{
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
}
