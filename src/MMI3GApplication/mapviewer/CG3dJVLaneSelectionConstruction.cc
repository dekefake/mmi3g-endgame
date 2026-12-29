/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CG3dJVSegmentFactoryC1Ev=0x080c58a0 _ZN19CG3dJVLaneSelectionC1Ev=0x080c6a7e */

class CG3dJVLaneSelection {
public:
    CG3dJVLaneSelection();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class CG3dJVSegmentFactory {
public:
    CG3dJVSegmentFactory();

    int m_0;
};

CG3dJVSegmentFactory::CG3dJVSegmentFactory()
{
    m_0 = 0;
}

CG3dJVLaneSelection::CG3dJVLaneSelection()
{
    m_0 = 0;
    m_4 = -1;
    m_8 = 0;
    m_12 = -1;
    m_16 = 0;
    m_20 = -1;
    m_24 = 0;
}
