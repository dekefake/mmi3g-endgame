/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CGTmcCoordC2Ev=0x08d62498 _ZN14CGTmcCoordSortC1Ev=0x08d63b78 */

class CGTmcCoord {
public:
    CGTmcCoord();

    int m_0[3];
};

class CGTmcCoordSort : public CGTmcCoord {
public:
    CGTmcCoordSort();

private:
    int m_12;
    int m_16;
};

CGTmcCoordSort::CGTmcCoordSort()
{
    m_12 = 0;
    m_16 = 3;
}
