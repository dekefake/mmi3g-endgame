#ifndef CSPPROFMGRADBSTUB_H
#define CSPPROFMGRADBSTUB_H

#include "CHBStubClient.h"

struct ProfMgrAdbStubAttributes {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

struct ProfMgrAdbStubMsg {
    char m_0[56];
    ProfMgrAdbStubAttributes m_56;
    ProfMgrAdbStubAttributes &attributes() { return m_56; }
};

class CSPProfMgrAdbStub {
public:
    void setAttribute3(int value) __asm__("FUN_091cf774");
    void setAttribute1(int value) __asm__("FUN_091cf7f0");
    void setAttribute0(int value) __asm__("FUN_091cf82c");
    void sendAttribute(unsigned id) __asm__("FUN_091cf528");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    ProfMgrAdbStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091cf188");
    void send(int client, ProfMgrAdbStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &v0() const { return m_attributes.m_0; }
    const int &v4() const { return m_attributes.m_4; }
    const int &v8() const { return m_attributes.m_8; }
    const int &v12() const { return m_attributes.m_12; }
    const int &v16() const { return m_attributes.m_16; }
    const int &v20() const { return m_attributes.m_20; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    ProfMgrAdbStubAttributes m_attributes;
    int m_states[6];
};

#endif
