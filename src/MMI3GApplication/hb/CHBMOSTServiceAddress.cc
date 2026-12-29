/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CHBMOSTServiceAddressC1ER26CHBMOSTServiceAddressData2=0x08063aec */
class CHBMOSTServiceAddressData2;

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
    CHBMOSTServiceAddress(CHBMOSTServiceAddressData2 &mostServiceAddressData2);

    CHBMOSTServiceAddressData m_mostServiceAddressData;
    int m_value;
};

class CHBMOSTServiceAddressData2 {
public:
    CHBMOSTServiceAddressData m_mostServiceAddressData;
    int m_value;
};

void createProxy() __asm__("FUN_0902dfc4");
extern const char sSGErrorMemoryAppClient[] __asm__("s_0997cc18");

void *hbGetProxyMajor2(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
void *hbGetProxyMajor(const char *text, int value) __asm__("FUN_0902de64");

CHBMOSTServiceAddress::CHBMOSTServiceAddress(CHBMOSTServiceAddressData2 &mostServiceAddressData2)
{
    m_mostServiceAddressData = mostServiceAddressData2.m_mostServiceAddressData;
    m_value = mostServiceAddressData2.m_value;
}

void *hbGetProxyMajor(const char *text, int value)
{
    return hbGetProxyMajor2(sSGErrorMemoryAppClient, text, createProxy, value, 0);
}
