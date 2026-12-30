/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CBtAddressData {
public:
    CBtAddressData &operator=(const CBtAddressData &other)
    {
        m_flag = other.m_flag;
        m_flag2 = other.m_flag2;
        m_flag3 = other.m_flag3;
        return *this;
    }

    signed char m_flag;
    signed char m_flag2;
    signed char m_flag3;
};

class CBtAddress {
public:
    static CBtAddress &assign(CBtAddress &btAddress, CBtAddress &btAddress2) __asm__("FUN_085f97d0");

    CBtAddressData m_btAddressData;
};

CBtAddress &CBtAddress::assign(CBtAddress &btAddress, CBtAddress &btAddress2)
{
    if (&btAddress2 != &btAddress)
        btAddress.m_btAddressData = btAddress2.m_btAddressData;
    return btAddress;
}
