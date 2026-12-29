#ifndef CSPHMOSTINFOSTUB_H
#define CSPHMOSTINFOSTUB_H

#include "CHBStubClient.h"

struct MOSTInfoStubValueA {
    MOSTInfoStubValueA &operator=(const MOSTInfoStubValueA &other) __asm__("FUN_09194580");
    int m_0;
};

struct MOSTInfoStubAttributes {
    unsigned char m_mostNodeCount;
    int m_mostCommunicationState;
    MOSTInfoStubValueA m_deviceInfoData;
};

struct MOSTInfoStubMsg {
    char m_0[56];
    MOSTInfoStubAttributes m_56;
    MOSTInfoStubAttributes &attributes() { return m_56; }
};

class CSPHMOSTInfoStub {
public:
    void setMostCommunicationState(const int &value) __asm__("FUN_09194c24");
    void setMostNodeCount(unsigned char value) __asm__("FUN_09194c5c");
    void sendAttribute(unsigned id) __asm__("FUN_09194aa0");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    MOSTInfoStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_09194818");
    void send(int client, MOSTInfoStubMsg *msg) __asm__("FUN_0806ed8c");
    const unsigned char &mostNodeCount() const { return m_attributes.m_mostNodeCount; }
    const int &mostCommunicationState() const { return m_attributes.m_mostCommunicationState; }
    const MOSTInfoStubValueA &deviceInfoData() const { return m_attributes.m_deviceInfoData; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    MOSTInfoStubAttributes m_attributes;
    int m_states[3];
};

#endif
