#ifndef CSPBTHSPRESCTRLSTUB_H
#define CSPBTHSPRESCTRLSTUB_H

#include "CHBStubClient.h"
#include "CHBString.h"

struct BTHSPresCtrlStubAttributes {
    unsigned char m_0;
    CHBString m_4;
    int m_8;
    int m_12;
};

struct BTHSPresCtrlStubMsg {
    char m_0[56];
    BTHSPresCtrlStubAttributes m_56;
    BTHSPresCtrlStubAttributes &attributes() { return m_56; }
};

class CSPBTHSPresCtrlStub {
public:
    void setAttribute3(int value) __asm__("FUN_091b5724");
    void setAttribute0(unsigned char value) __asm__("FUN_091b57ac");
    void sendAttribute(unsigned id) __asm__("FUN_091b55bc");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    BTHSPresCtrlStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091b557c");
    void send(int client, BTHSPresCtrlStubMsg *msg) __asm__("FUN_0806ed8c");
    const unsigned char &v0() const { return m_attributes.m_0; }
    const CHBString &v4() const { return m_attributes.m_4; }
    const int &v8() const { return m_attributes.m_8; }
    const int &v12() const { return m_attributes.m_12; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    BTHSPresCtrlStubAttributes m_attributes;
    int m_states[4];
};

#endif
