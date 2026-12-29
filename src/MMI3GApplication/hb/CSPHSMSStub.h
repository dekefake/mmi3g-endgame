#ifndef CSPHSMSSTUB_H
#define CSPHSMSSTUB_H

#include "CHBStubClient.h"
#include "CHBString.h"

struct SMSStubValueA {
    SMSStubValueA &operator=(const SMSStubValueA &other) __asm__("FUN_091a5ea8");
    int m_0[3];
};

struct SMSStubValueB {
    SMSStubValueB &operator=(const SMSStubValueB &other) __asm__("FUN_08964040");
    int m_0[5];
};

struct SMSStubValueC {
    bool operator==(const SMSStubValueC &other) const __asm__("FUN_091a70c8");
    SMSStubValueC &operator=(const SMSStubValueC &other) __asm__("FUN_08964190");
    int m_0[12];
};

struct SMSStubAttributes {
    int m_sMIndication;
    SMSStubValueA m_sMSSettings;
    SMSStubValueB m_sMStorages;
    SMSStubValueC m_sMList;
    int m_sMOverflowIndication;
    CHBString m_sMCenterNumber;
    int m_sMSConnected;
};

struct SMSStubMsg {
    char m_0[56];
    SMSStubAttributes m_56;
    SMSStubAttributes &attributes() { return m_56; }
};

class CSPHSMSStub {
public:
    void setSMIndication(const int &value) __asm__("FUN_091a7ba4");
    void setSMList(const SMSStubValueC &value) __asm__("FUN_091a7be4");
    void setSMCenterNumber(const CHBString &value) __asm__("FUN_091a7a54");
    void sendAttribute(unsigned id) __asm__("FUN_091a77ac");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    SMSStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091a6dcc");
    void send(int client, SMSStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &sMIndication() const { return m_attributes.m_sMIndication; }
    const SMSStubValueA &sMSSettings() const { return m_attributes.m_sMSSettings; }
    const SMSStubValueB &sMStorages() const { return m_attributes.m_sMStorages; }
    const SMSStubValueC &sMList() const { return m_attributes.m_sMList; }
    const int &sMOverflowIndication() const { return m_attributes.m_sMOverflowIndication; }
    const CHBString &sMCenterNumber() const { return m_attributes.m_sMCenterNumber; }
    const int &sMSConnected() const { return m_attributes.m_sMSConnected; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    SMSStubAttributes m_attributes;
    int m_states[7];
};

#endif
