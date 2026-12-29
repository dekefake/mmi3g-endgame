/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CSDARSSelectionC1Ev=0x089560a4 _ZN21CSDARSStoredSelectionC1Ev=0x089560bc */

class CSDARSSelection {
public:
    CSDARSSelection();

    int m_0;
    signed char m_4;
};

class CSDARSStoredSelection {
public:
    CSDARSStoredSelection();

    int m_0;
    signed char m_4;
};

CSDARSSelection::CSDARSSelection()
{
    m_0 = 0;
    m_4 = -1;
}

CSDARSStoredSelection::CSDARSStoredSelection()
{
    m_0 = 0;
    m_4 = 0;
}
