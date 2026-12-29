#ifndef CSPHAMENGINEERINGSTUB_H
#define CSPHAMENGINEERINGSTUB_H

#include "CHBStubClient.h"

struct AMEngineeringStubAttributes {
    unsigned char m_0;
    int m_4;
    int m_8;
    unsigned short m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

struct AMEngineeringStubMsg {
    char m_0[56];
    AMEngineeringStubAttributes m_56;
    AMEngineeringStubAttributes &attributes() { return m_56; }
};

class CSPHAMEngineeringStub {
public:
    void setAttribute8(const int &value) __asm__("FUN_09128cbc");
    void setAttribute4(int value) __asm__("FUN_09128d90");
    void setAttribute3(unsigned short value) __asm__("FUN_09128dcc");
    void setAttribute2(int value) __asm__("FUN_09128e08");
    void setAttribute0(unsigned char value) __asm__("FUN_09128e84");
    void sendAttribute(unsigned id) __asm__("FUN_09128a0c");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    AMEngineeringStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091289cc");
    void send(int client, AMEngineeringStubMsg *msg) __asm__("FUN_0806ed8c");
    const unsigned char &v0() const { return m_attributes.m_0; }
    const int &v4() const { return m_attributes.m_4; }
    const int &v8() const { return m_attributes.m_8; }
    const unsigned short &v12() const { return m_attributes.m_12; }
    const int &v16() const { return m_attributes.m_16; }
    const int &v20() const { return m_attributes.m_20; }
    const int &v24() const { return m_attributes.m_24; }
    const int &v28() const { return m_attributes.m_28; }
    const int &v32() const { return m_attributes.m_32; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    AMEngineeringStubAttributes m_attributes;
    int m_states[9];
};

#endif
