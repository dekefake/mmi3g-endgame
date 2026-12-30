/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CMostAddressSetC1Ev=0x080631c8 _ZN18CGTmcEventCodeListC1Ev=0x0806244c _ZN21CHBMOSTServiceAddressC1Ev=0x08063a9c _ZN27CHBMOSTServiceBrokerRequestC1ER15CHBOutputStream=0x08062924 */
class CHBOutputStream;

class CMostAddressSet {
public:
    CMostAddressSet();
    ~CMostAddressSet();

    char m_data0[36];
};

class CHBMOSTServiceAddress {
public:
    CHBMOSTServiceAddress();
    ~CHBMOSTServiceAddress();

    char m_data0[28];
};

class CGTmcEventCodeList {
public:
    CGTmcEventCodeList();
    ~CGTmcEventCodeList();

    char m_data[4];
};

class CHBMOSTServiceBrokerRequest {
public:
    CHBMOSTServiceBrokerRequest(CHBOutputStream &stream);

    CMostAddressSet m_0;
    CMostAddressSet m_36;
    CHBMOSTServiceAddress m_72;
    CGTmcEventCodeList m_100;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CMostAddressSet &value) __asm__("FUN_08062828");

CHBMOSTServiceBrokerRequest::CHBMOSTServiceBrokerRequest(CHBOutputStream &stream)
{
    stream << m_0;
}
