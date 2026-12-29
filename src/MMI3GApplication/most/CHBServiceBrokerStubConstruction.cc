/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBThreadAddressC1Eii=0x08072668 _ZN13CNavItem3DataC1Ev=0x080604c8 _ZTV20CHBServiceBrokerStub=0x093d361c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN15CMostAddressSetC1Ev=0x080631c8 _ZN22CServiceBrokerStubDataC1Ev=0x08089664 _ZN23CServiceBrokerStubData2C1Ev=0x080895ac _ZN23CServiceBrokerStubData3C1Ev=0x08063730 _ZN23CServiceBrokerStubData4C1Ev=0x08062c68 _ZN20CHBServiceBrokerStubC2Ev=0x08060550 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CMostAddressSet {
public:
    CMostAddressSet();

    int m_0;
};

class CServiceBrokerStubData {
public:
    CServiceBrokerStubData();

    int m_0;
};

class CServiceBrokerStubData2 {
public:
    CServiceBrokerStubData2();

    int m_0;
};

class CServiceBrokerStubData3 {
public:
    CServiceBrokerStubData3();

    int m_0;
};

class CServiceBrokerStubData4 {
public:
    CServiceBrokerStubData4();

    int m_0;
};

class CHBServiceBrokerStub : public CHBStubBase {
public:
    CHBServiceBrokerStub();
    virtual ~CHBServiceBrokerStub();

    CMostAddressSet m_108;
    int m_112[7];
    CServiceBrokerStubData m_140;
    int m_144[3];
    CServiceBrokerStubData2 m_156;
    int m_160[22];
    CServiceBrokerStubData2 m_248;
    int m_252[22];
    CMostAddressSet m_340;
    int m_344[7];
    CMostAddressSet m_372;
    int m_376[7];
    CServiceBrokerStubData3 m_404;
    int m_408[5];
    CServiceBrokerStubData4 m_428;
    int m_432[5];
    int m_452;
    int m_456;
    int m_460;
    int m_464;
    int m_468;
    int m_472;
    int m_476;
    int m_480;
};

class CHBThreadAddress {
public:
    CHBThreadAddress(int value1, int value2);

    int m_0;
};

class CNavItem3Data {
public:
    CNavItem3Data();

    int m_0;
    int m_4;
    CHBThreadAddress m_8;
};

extern const char textHBMOSTServiceBroker[] __asm__("s_093d36a4");

CNavItem3Data::CNavItem3Data()
    : m_0(0), m_4(0), m_8(32767, -1)
{
}

CHBServiceBrokerStub::CHBServiceBrokerStub()
    : CHBStubBase(textHBMOSTServiceBroker, 26)
{
    m_452 = 0;
    m_456 = 0;
    m_460 = 0;
    m_464 = 0;
    m_468 = 0;
    m_472 = 0;
    m_476 = 0;
    m_480 = 0;
}
