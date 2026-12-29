/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CMostAddressSetD1Ev=0x0806318c _ZN30CHBMOSTServiceBrokerAttribute8D1Ev=0x08062c2c _ZN30CHBMOSTServiceBrokerAttribute7D1Ev=0x080636f4 _ZN30CHBMOSTServiceBrokerAttribute3D1Ev=0x080895e4 _ZN15CRegistryChangeD1Ev=0x08089688 _ZN28CHBMOSTServiceBrokerResponseD1Ev=0x08061d64 */

class CHBMOSTServiceBrokerAttribute3 {
public:
    ~CHBMOSTServiceBrokerAttribute3();

    int m_0;
};

class CHBMOSTServiceBrokerAttribute7 {
public:
    ~CHBMOSTServiceBrokerAttribute7();

    int m_0;
};

class CHBMOSTServiceBrokerAttribute8 {
public:
    ~CHBMOSTServiceBrokerAttribute8();

    int m_0;
};

class CMostAddressSet {
public:
    ~CMostAddressSet();

    int m_0;
};

class CRegistryChange {
public:
    ~CRegistryChange();

    int m_0;
};

class CHBMOSTServiceBrokerResponse {
public:
    ~CHBMOSTServiceBrokerResponse();

private:
    CMostAddressSet m_0;
    int m_4[7];
    CRegistryChange m_32;
    int m_36[3];
    CHBMOSTServiceBrokerAttribute3 m_48;
    int m_52[22];
    CHBMOSTServiceBrokerAttribute3 m_140;
    int m_144[22];
    CMostAddressSet m_232;
    int m_236[7];
    CMostAddressSet m_264;
    int m_268[7];
    CHBMOSTServiceBrokerAttribute7 m_296;
    int m_300[5];
    CHBMOSTServiceBrokerAttribute8 m_320;
    int m_324[5];
    CMostAddressSet m_344;
    int m_348[7];
    CMostAddressSet m_376;
    int m_380[7];
    CMostAddressSet m_408;
};

CHBMOSTServiceBrokerResponse::~CHBMOSTServiceBrokerResponse()
{
}
