/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CHBEventTargetsC1Ev=0x08076e90 _ZN18CHBEventTargetListC1Ev=0x08076e70 _ZN19CHBEventTargetTableC1Ei=0x08076e4c */
class CHBEventTargetTable {
public:
    CHBEventTargetTable(int size);

private:
    int m_0[7];
};

class CHBEventTargetList {
public:
    CHBEventTargetList();

private:
    int m_0;
};

class CHBEventTargets {
public:
    CHBEventTargets();

private:
    CHBEventTargetTable m_table;
    CHBEventTargetList m_list;
};

CHBEventTargets::CHBEventTargets() : m_table(1)
{
}
