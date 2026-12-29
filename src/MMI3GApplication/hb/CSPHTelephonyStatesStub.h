#ifndef CSPHTELEPHONYSTATESSTUB_H
#define CSPHTELEPHONYSTATESSTUB_H

#include "CHBStubClient.h"

struct TelephonyStatesStubAttributes {
    int m_0;
    int m_4;
};

struct TelephonyStatesStubMsg {
    char m_0[56];
    TelephonyStatesStubAttributes m_56;
    TelephonyStatesStubAttributes &attributes() { return m_56; }
};

class CSPHTelephonyStatesStub {
public:
    void setAttribute0(const int &value) __asm__("FUN_091b6ea8");
    void sendAttribute(unsigned id) __asm__("FUN_091b6dcc");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    TelephonyStatesStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091b6d8c");
    void send(int client, TelephonyStatesStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &v0() const { return m_attributes.m_0; }
    const int &v4() const { return m_attributes.m_4; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    TelephonyStatesStubAttributes m_attributes;
    int m_states[2];
};

#endif
