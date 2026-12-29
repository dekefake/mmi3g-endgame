/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CHBMOSTServiceAddressC2Ev=0x08063a9c _ZN22CServiceBrokerStubDataC1Ev=0x08089664 */

class CHBMOSTServiceAddress {
public:
    CHBMOSTServiceAddress();

    int m_0[3];
};

class CServiceBrokerStubData : public CHBMOSTServiceAddress {
public:
    CServiceBrokerStubData();

private:
    signed char m_12;
};

CServiceBrokerStubData::CServiceBrokerStubData()
{
    m_12 = 0;
}
