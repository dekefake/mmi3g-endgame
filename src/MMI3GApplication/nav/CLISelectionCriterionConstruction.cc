/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CNavListColumn=0x09869e74 _ZN14CNavListColumnC1Ev=0x08e3b674 _ZTV21CLISelectionCriterion=0x09869e74 _ZN21CLISelectionCriterionD1Ev=0x08e3b6a0 */

#pragma interface

class CLISelectionCriterion {
public:
    virtual ~CLISelectionCriterion();
};

class CNavListColumn {
public:
    CNavListColumn();
    virtual ~CNavListColumn();
    void init(int value7, int value8, int value9) __asm__("FUN_08e3b660");

    int m_4;
    int m_8;
    int m_12;
};

CNavListColumn::CNavListColumn()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 1;
    init(0, 0, 1);
}

CLISelectionCriterion::~CLISelectionCriterion()
{
}
