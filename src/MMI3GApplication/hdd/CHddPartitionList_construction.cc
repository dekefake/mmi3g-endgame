/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CHddPartitionListC1ERKS_=0x08535780 _ZN5SDataC1ERKS_=0x0852c624 */

class SData {
public:
    SData(const SData &other);

    char m_data0[52];
};

class SValues {
public:
    int m_0;
    int m_4;
};

class CHddPartitionList {
public:
    CHddPartitionList(const CHddPartitionList &other);

    SData m_0;
    int m_52;
    SValues m_56;
};

CHddPartitionList::CHddPartitionList(const CHddPartitionList &other)
    : m_0(other.m_0), m_52(other.m_52), m_56(other.m_56)
{
}
