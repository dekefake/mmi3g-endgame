/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBMOSTServiceAddressData {
public:
    CHBMOSTServiceAddressData &operator=(const CHBMOSTServiceAddressData &other)
    {
        m_value = other.m_value;
        m_value2 = other.m_value2;
        m_value3 = other.m_value3;
        return *this;
    }

    short m_value;
    short m_value2;
    short m_value3;
};

class CHBMOSTServiceAddress {
public:
    CHBMOSTServiceAddress &operator=(CHBMOSTServiceAddress &mostServiceAddress) __asm__("FUN_08063b16");

    CHBMOSTServiceAddressData m_mostServiceAddressData;
    int m_value;
};

CHBMOSTServiceAddress &CHBMOSTServiceAddress::operator=(CHBMOSTServiceAddress &mostServiceAddress)
{
    if (this != &mostServiceAddress) {
        m_mostServiceAddressData = mostServiceAddress.m_mostServiceAddressData;
        m_value = mostServiceAddress.m_value;
    }
    return *this;
}
