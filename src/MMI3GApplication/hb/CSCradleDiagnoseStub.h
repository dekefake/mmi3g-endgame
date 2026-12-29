#ifndef CSCRADLEDIAGNOSESTUB_H
#define CSCRADLEDIAGNOSESTUB_H

#include "CHBStubClient.h"

struct SCradleDiagnoseStubValueA {
    SCradleDiagnoseStubValueA &operator=(const SCradleDiagnoseStubValueA &other) __asm__("FUN_091996d2");
    int m_0[5];
};

struct SCradleDiagnoseStubAttributes {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    SCradleDiagnoseStubValueA m_16;
};

struct SCradleDiagnoseStubMsg {
    char m_0[56];
    SCradleDiagnoseStubAttributes m_56;
    SCradleDiagnoseStubAttributes &attributes() { return m_56; }
};

class CSCradleDiagnoseStub {
public:
    void setAttribute1(int value) __asm__("FUN_0919a178");
    void setAttribute0(int value) __asm__("FUN_0919a1b4");
    void sendAttribute(unsigned id) __asm__("FUN_09199ef4");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    SCradleDiagnoseStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_09199dd8");
    void send(int client, SCradleDiagnoseStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &v0() const { return m_attributes.m_0; }
    const int &v4() const { return m_attributes.m_4; }
    const int &v8() const { return m_attributes.m_8; }
    const int &v12() const { return m_attributes.m_12; }
    const SCradleDiagnoseStubValueA &v16() const { return m_attributes.m_16; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    SCradleDiagnoseStubAttributes m_attributes;
    int m_states[5];
};

#endif
