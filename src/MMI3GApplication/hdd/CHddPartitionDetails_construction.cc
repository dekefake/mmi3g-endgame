/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CHddPartitionDetailsC1ERKS_=0x08535a64 _ZN5SDataC1ERKS_=0x0852c774 */

class SData {
public:
    SData(const SData &other);

    char m_data0[68];
};

class SValues {
public:
    int m_0;
    int m_4;
};

class CHddPartitionDetails {
public:
    CHddPartitionDetails(const CHddPartitionDetails &other);

    SData m_0;
    int m_68;
    SValues m_72;
};

CHddPartitionDetails::CHddPartitionDetails(const CHddPartitionDetails &other)
    : m_0(other.m_0), m_68(other.m_68), m_72(other.m_72)
{
}
