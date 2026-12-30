/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SHddPartitionC1ERKS_=0x085369f8 _ZN17SHddPartitionListC1ERKS_=0x08539960 memcpy=0x08049910 */
struct SHddPartitionData {
    int m_data[40];
};

struct SHddPartitionList {
    SHddPartitionList(const SHddPartitionList &list);
};

struct SHddPartition {
    SHddPartition(const SHddPartition &partition);

    SHddPartitionData m_data;
    SHddPartitionList m_list;
};

SHddPartition::SHddPartition(const SHddPartition &partition) : m_data(partition.m_data), m_list(partition.m_list)
{
}
