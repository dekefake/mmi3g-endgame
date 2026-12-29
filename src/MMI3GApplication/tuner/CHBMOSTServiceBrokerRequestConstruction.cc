/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN21CHBMOSTServiceAddressD1Ev=0x08063ade _ZN15CMostAddressSetD1Ev=0x0806318c _ZN27CHBMOSTServiceBrokerRequestD1Ev=0x080624cc */

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();

    int m_0;
};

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

class CHBMOSTServiceBrokerRequest {
public:
    ~CHBMOSTServiceBrokerRequest();

private:
    CMostAddressSet m_0;
    int m_4[8];
    CMostAddressSet m_36;
    int m_40[8];
    CHBMOSTServiceAddress m_72;
    int m_76[6];
    CGTmcEventCodeList m_100;
};

CHBMOSTServiceBrokerRequest::~CHBMOSTServiceBrokerRequest()
{
}
