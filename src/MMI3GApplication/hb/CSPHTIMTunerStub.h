#ifndef CSPHTIMTUNERSTUB_H
#define CSPHTIMTUNERSTUB_H

#include "CHBStubClient.h"

struct TIMTunerStubValueA {
    TIMTunerStubValueA &operator=(const TIMTunerStubValueA &other) __asm__("FUN_091b854c");
    int m_0[7];
};

struct TIMTunerStubValueB {
    TIMTunerStubValueB &operator=(const TIMTunerStubValueB &other) __asm__("FUN_091b83e0");
    int m_0[5];
};

struct TIMTunerStubRecord6 {
    char m_0[6];
};

struct TIMTunerStubRecord2 {
    char m_0[2];
};

struct TIMTunerStubPair8 {
    int m_0[2];
};

struct TIMTunerStubAttributes {
    TIMTunerStubValueA m_tIMMessageList;
    TIMTunerStubValueB m_tIMTimerList;
    TIMTunerStubRecord6 m_tIMStatus;
    char m_pad54[2];
    TIMTunerStubRecord2 m_tIMMemoUsage;
    int m_tIMAvailable;
    TIMTunerStubPair8 m_tIMRecordingSettings;
};

struct TIMTunerStubMsg {
    char m_0[56];
    TIMTunerStubAttributes m_56;
    TIMTunerStubAttributes &attributes() { return m_56; }
};

class CSPHTIMTunerStub {
public:
    void setTIMAvailable(const int &value) __asm__("FUN_091b8808");
    void sendAttribute(unsigned id) __asm__("FUN_091b858c");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    TIMTunerStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091b80a0");
    void send(int client, TIMTunerStubMsg *msg) __asm__("FUN_0806ed8c");
    const TIMTunerStubValueA &tIMMessageList() const { return m_attributes.m_tIMMessageList; }
    const TIMTunerStubValueB &tIMTimerList() const { return m_attributes.m_tIMTimerList; }
    const TIMTunerStubRecord6 &tIMStatus() const { return m_attributes.m_tIMStatus; }
    const TIMTunerStubRecord2 &tIMMemoUsage() const { return m_attributes.m_tIMMemoUsage; }
    const int &tIMAvailable() const { return m_attributes.m_tIMAvailable; }
    const TIMTunerStubPair8 &tIMRecordingSettings() const { return m_attributes.m_tIMRecordingSettings; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    TIMTunerStubAttributes m_attributes;
    int m_states[6];
};

#endif
