/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHStartupStub.h"

void CSPHStartupStub::setDomainStatus_PostStartup(const int &value)
{
    m_attributes.m_domainStatus_PostStartup = value;
    sendAttribute(0xc000000c);
}

void CSPHStartupStub::setDomainStatus_EarlyApps(const int &value)
{
    m_attributes.m_domainStatus_EarlyApps = value;
    sendAttribute(0xc000000a);
}

void CSPHStartupStub::setDomainStatus_SWDL(const int &value)
{
    m_attributes.m_domainStatus_SWDL = value;
    sendAttribute(0xc0000009);
}

void CSPHStartupStub::setDomainStatus_SDS(const int &value)
{
    m_attributes.m_domainStatus_SDS = value;
    sendAttribute(0xc0000008);
}

void CSPHStartupStub::setDomainStatus_Audio(const int &value)
{
    m_attributes.m_domainStatus_Audio = value;
    sendAttribute(0xc0000007);
}

void CSPHStartupStub::setDomainStatus_Car(const int &value)
{
    m_attributes.m_domainStatus_Car = value;
    sendAttribute(0xc0000006);
}

void CSPHStartupStub::setDomainStatus_Info(const int &value)
{
    m_attributes.m_domainStatus_Info = value;
    sendAttribute(0xc0000005);
}

void CSPHStartupStub::setDomainStatus_Nav(const int &value)
{
    m_attributes.m_domainStatus_Nav = value;
    sendAttribute(0xc0000004);
}

void CSPHStartupStub::setDomainStatus_Phone(const int &value)
{
    m_attributes.m_domainStatus_Phone = value;
    sendAttribute(0xc0000003);
}

void CSPHStartupStub::setDomainStatus_Addressbook(const int &value)
{
    m_attributes.m_domainStatus_Addressbook = value;
    sendAttribute(0xc0000002);
}

void CSPHStartupStub::setDomainStatus_Media(const int &value)
{
    m_attributes.m_domainStatus_Media = value;
    sendAttribute(0xc0000001);
}

void CSPHStartupStub::setDomainStatus_Tuner(const int &value)
{
    m_attributes.m_domainStatus_Tuner = value;
    sendAttribute(0xc0000000);
}

void CSPHStartupStub::setDomainStatus_Root(const int &value)
{
    m_attributes.m_domainStatus_Root = value;
    sendAttribute(0xc000000b);
}
