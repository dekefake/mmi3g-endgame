#ifndef CSPHSELFDIAGNOSISTRIGGERSTUB_H
#define CSPHSELFDIAGNOSISTRIGGERSTUB_H

#include "CHBStubClient.h"

struct SelfDiagnosisTriggerStubAttributes {
    int m_0;
    int m_4;
};

struct SelfDiagnosisTriggerStubMsg {
    char m_0[56];
    SelfDiagnosisTriggerStubAttributes m_56;
    SelfDiagnosisTriggerStubAttributes &attributes() { return m_56; }
};

class CSPHSelfDiagnosisTriggerStub {
public:
    void setAttribute1(const int &value) __asm__("FUN_091a4a68");
    void setAttribute0(const int &value) __asm__("FUN_091a4aa0");
    void sendAttribute(unsigned id) __asm__("FUN_091a49ac");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    SelfDiagnosisTriggerStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091a496c");
    void send(int client, SelfDiagnosisTriggerStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &v0() const { return m_attributes.m_0; }
    const int &v4() const { return m_attributes.m_4; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    SelfDiagnosisTriggerStubAttributes m_attributes;
    int m_states[2];
};

#endif
