/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN25CHBMOSTServiceBrokerProxyC1Eii=0x0808a4a8 _ZTV25CHBMOSTServiceBrokerProxy=0x093d6ee4 _ZN25CHBMOSTServiceAddressListC1Ev=0x080631c8 _ZN21CHBMOSTInstanceChangeC1Ev=0x08089664 _ZN12Attribute148C1Ev=0x080895ac _ZN12Attribute396C1Ev=0x08063730 _ZN12Attribute420C1Ev=0x08062c68 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0808a44c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CHBMOSTServiceAddressList {
    CHBMOSTServiceAddressList();

    int m_0[8];
};

struct CHBMOSTInstanceChange {
    CHBMOSTInstanceChange();

    int m_0[4];
};

struct Attribute148 {
    Attribute148();

    int m_0[23];
};

struct Attribute396 {
    Attribute396();

    int m_0[6];
};

struct Attribute420 {
    Attribute420();

    int m_0[6];
};

class CHBMOSTServiceBrokerProxy : public CHBClient {
public:
    CHBMOSTServiceBrokerProxy(int a, int b);
    virtual ~CHBMOSTServiceBrokerProxy();

private:
    CHBMOSTServiceAddressList m_100;
    CHBMOSTInstanceChange m_132;
    Attribute148 m_148;
    Attribute148 m_240;
    CHBMOSTServiceAddressList m_332;
    CHBMOSTServiceAddressList m_364;
    Attribute396 m_396;
    Attribute420 m_420;
    int m_versions[8];
    int m_requests[3];
    CHBMOSTServiceAddressList m_488;
    CHBMOSTServiceAddressList m_520;
    CHBMOSTServiceAddressList m_552;
};

CHBMOSTServiceBrokerProxy::CHBMOSTServiceBrokerProxy(int a, int b)
    : CHBClient(a, b, 26, attributeInfo(), m_versions, m_requests)
{
}

CHBMOSTServiceBrokerProxy *createCHBMOSTServiceBrokerProxy(int a, int b) __asm__("FUN_0808a58c");

CHBMOSTServiceBrokerProxy *createCHBMOSTServiceBrokerProxy(int a, int b)
{
    return new CHBMOSTServiceBrokerProxy(a, b);
}
