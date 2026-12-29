#ifndef CDIAGNOSESPEECHSTUB_H
#define CDIAGNOSESPEECHSTUB_H

#include "CHBStubClient.h"
#include "CHBString.h"

struct CHBBuffer {
    bool operator==(const CHBBuffer &other) const __asm__("FUN_081d7d04");
    CHBBuffer &operator=(const CHBBuffer &other) __asm__("FUN_080b1208");
    unsigned owners() const __asm__("FUN_0807d33c");
    int m_0;
    unsigned m_owners;
    int m_pad8[2];
};

struct DiagnoseSpeechStubAttributes {
    CHBString m_0;
    CHBString m_4;
    int m_8;
    CHBBuffer m_12;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBBuffer m_40;
    CHBString m_56;
    CHBBuffer m_60;
    unsigned short m_76;
    unsigned short m_78;
    short m_80;
};

struct DiagnoseSpeechStubMsg {
    char m_0[56];
    DiagnoseSpeechStubAttributes m_56;
    DiagnoseSpeechStubAttributes &attributes() { return m_56; }
};

class CDiagnoseSpeechStub {
public:
    void setAttribute10(unsigned short value) __asm__("FUN_090845b0");
    void setAttribute9(unsigned short value) __asm__("FUN_090845ec");
    void setAttribute8(const CHBBuffer &value) __asm__("FUN_09084628");
    void setAttribute6(const CHBBuffer &value) __asm__("FUN_090846e8");
    void setAttribute2(int value) __asm__("FUN_090848c4");
    void set56(const CHBString &value) __asm__("FUN_09084688");
    void set36(const CHBString &value) __asm__("FUN_09084748");
    void set32(const CHBString &value) __asm__("FUN_090847a8");
    void set28(const CHBString &value) __asm__("FUN_09084808");
    void sendAttribute(unsigned id) __asm__("FUN_09084130");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    DiagnoseSpeechStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_09083a78");
    void send(int client, DiagnoseSpeechStubMsg *msg) __asm__("FUN_0806ed8c");
    const CHBString &v0() const { return m_attributes.m_0; }
    const CHBString &v4() const { return m_attributes.m_4; }
    const int &v8() const { return m_attributes.m_8; }
    const CHBBuffer &v12() const { return m_attributes.m_12; }
    const CHBString &v28() const { return m_attributes.m_28; }
    const CHBString &v32() const { return m_attributes.m_32; }
    const CHBString &v36() const { return m_attributes.m_36; }
    const CHBBuffer &v40() const { return m_attributes.m_40; }
    const CHBString &v56() const { return m_attributes.m_56; }
    const CHBBuffer &v60() const { return m_attributes.m_60; }
    const unsigned short &v76() const { return m_attributes.m_76; }
    const unsigned short &v78() const { return m_attributes.m_78; }
    const short &v80() const { return m_attributes.m_80; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    DiagnoseSpeechStubAttributes m_attributes;
    int m_states[13];
};

#endif
