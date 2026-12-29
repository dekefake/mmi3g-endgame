#ifndef CSPHSTARTUPSTUB_H
#define CSPHSTARTUPSTUB_H

#include "CHBStubClient.h"

struct StartupStubAttributes {
    int m_domainStatus_Root;
    int m_domainStatus_Tuner;
    int m_domainStatus_Media;
    int m_domainStatus_Addressbook;
    int m_domainStatus_Phone;
    int m_domainStatus_Nav;
    int m_domainStatus_Info;
    int m_domainStatus_Car;
    int m_domainStatus_Audio;
    int m_domainStatus_SDS;
    int m_domainStatus_SWDL;
    int m_domainStatus_EarlyApps;
    int m_domainStatus_PostStartup;
};

struct StartupStubMsg {
    char m_0[56];
    StartupStubAttributes m_56;
    StartupStubAttributes &attributes() { return m_56; }
};

class CSPHStartupStub {
public:
    void setDomainStatus_PostStartup(const int &value) __asm__("FUN_091b1a18");
    void setDomainStatus_EarlyApps(const int &value) __asm__("FUN_091b1a3c");
    void setDomainStatus_SWDL(const int &value) __asm__("FUN_091b1a60");
    void setDomainStatus_SDS(const int &value) __asm__("FUN_091b1a84");
    void setDomainStatus_Audio(const int &value) __asm__("FUN_091b1aa8");
    void setDomainStatus_Car(const int &value) __asm__("FUN_091b1acc");
    void setDomainStatus_Info(const int &value) __asm__("FUN_091b1af0");
    void setDomainStatus_Nav(const int &value) __asm__("FUN_091b1b14");
    void setDomainStatus_Phone(const int &value) __asm__("FUN_091b1b38");
    void setDomainStatus_Addressbook(const int &value) __asm__("FUN_091b1b5c");
    void setDomainStatus_Media(const int &value) __asm__("FUN_091b1b80");
    void setDomainStatus_Tuner(const int &value) __asm__("FUN_091b1ba4");
    void setDomainStatus_Root(const int &value) __asm__("FUN_091b1bc8");
    void sendAttribute(unsigned id) __asm__("FUN_091b1610");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    StartupStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091b1530");
    void send(int client, StartupStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &domainStatus_Root() const { return m_attributes.m_domainStatus_Root; }
    const int &domainStatus_Tuner() const { return m_attributes.m_domainStatus_Tuner; }
    const int &domainStatus_Media() const { return m_attributes.m_domainStatus_Media; }
    const int &domainStatus_Addressbook() const { return m_attributes.m_domainStatus_Addressbook; }
    const int &domainStatus_Phone() const { return m_attributes.m_domainStatus_Phone; }
    const int &domainStatus_Nav() const { return m_attributes.m_domainStatus_Nav; }
    const int &domainStatus_Info() const { return m_attributes.m_domainStatus_Info; }
    const int &domainStatus_Car() const { return m_attributes.m_domainStatus_Car; }
    const int &domainStatus_Audio() const { return m_attributes.m_domainStatus_Audio; }
    const int &domainStatus_SDS() const { return m_attributes.m_domainStatus_SDS; }
    const int &domainStatus_SWDL() const { return m_attributes.m_domainStatus_SWDL; }
    const int &domainStatus_EarlyApps() const { return m_attributes.m_domainStatus_EarlyApps; }
    const int &domainStatus_PostStartup() const { return m_attributes.m_domainStatus_PostStartup; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    StartupStubAttributes m_attributes;
    int m_states[13];
};

#endif
