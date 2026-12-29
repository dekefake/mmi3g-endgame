/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CMostAddressSetD1Ev=0x0806318c _ZN32CMOSTServiceBrokerAttribute3DataD1Ev=0x0808c584 _ZN30CHBMOSTServiceBrokerAttribute3D1Ev=0x080895e4 _ZN21CHBMOSTServiceAddressD2Ev=0x08063ade _ZN15CRegistryChangeD1Ev=0x08089688 */

class CHBMOSTServiceAddress {
public:
    ~CHBMOSTServiceAddress();

    int m_0;
};

class CMostAddressSet {
public:
    ~CMostAddressSet();

    int m_0;
};

class CMOSTServiceBrokerAttribute3Data {
public:
    ~CMOSTServiceBrokerAttribute3Data();

    int m_0;
};

class CHBMOSTServiceBrokerAttribute3 {
public:
    ~CHBMOSTServiceBrokerAttribute3();

    int m_0;
    CMOSTServiceBrokerAttribute3Data m_4;
    int m_8[5];
    CMostAddressSet m_28;
    int m_32[7];
    CMostAddressSet m_60;
};

class CRegistryChange : public CHBMOSTServiceAddress {
public:
    ~CRegistryChange();
};

CHBMOSTServiceBrokerAttribute3::~CHBMOSTServiceBrokerAttribute3()
{
}

CRegistryChange::~CRegistryChange()
{
}
