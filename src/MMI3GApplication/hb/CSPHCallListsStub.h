#ifndef CSPHCALLLISTSSTUB_H
#define CSPHCALLLISTSSTUB_H

#include "CHBStubClient.h"

struct CallListsStubValueA {
    bool operator==(const CallListsStubValueA &other) const __asm__("FUN_09142078");
    CallListsStubValueA &operator=(const CallListsStubValueA &other) __asm__("FUN_08985b70");
    int m_0[9];
};

struct CallListsStubAttributes {
    int m_mEDataValidity;
    CallListsStubValueA m_lastDialedNumbersHU;
    CallListsStubValueA m_lastDialedNumbersME;
    CallListsStubValueA m_lastAnsweredNumbersHU;
    CallListsStubValueA m_lastAnsweredNumbersME;
    CallListsStubValueA m_missedNumbersHU;
    CallListsStubValueA m_missedNumbersME;
    int m_missedCallIndicator;
    int m_isReverted;
};

struct CallListsStubMsg {
    char m_0[56];
    CallListsStubAttributes m_56;
    CallListsStubAttributes &attributes() { return m_56; }
};

class CSPHCallListsStub {
public:
    void setMissedCallIndicator(const int &value) __asm__("FUN_091423e8");
    void setMEDataValidity(const int &value) __asm__("FUN_09142424");
    void setMissedNumbersME(const CallListsStubValueA &value) __asm__("FUN_09142464");
    void setMissedNumbersHU(const CallListsStubValueA &value) __asm__("FUN_091424c4");
    void setLastAnsweredNumbersME(const CallListsStubValueA &value) __asm__("FUN_09142524");
    void setLastAnsweredNumbersHU(const CallListsStubValueA &value) __asm__("FUN_09142584");
    void setLastDialedNumbersME(const CallListsStubValueA &value) __asm__("FUN_091425e4");
    void sendAttribute(unsigned id) __asm__("FUN_091420a4");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    CallListsStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_09141dd8");
    void send(int client, CallListsStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &mEDataValidity() const { return m_attributes.m_mEDataValidity; }
    const CallListsStubValueA &lastDialedNumbersHU() const { return m_attributes.m_lastDialedNumbersHU; }
    const CallListsStubValueA &lastDialedNumbersME() const { return m_attributes.m_lastDialedNumbersME; }
    const CallListsStubValueA &lastAnsweredNumbersHU() const { return m_attributes.m_lastAnsweredNumbersHU; }
    const CallListsStubValueA &lastAnsweredNumbersME() const { return m_attributes.m_lastAnsweredNumbersME; }
    const CallListsStubValueA &missedNumbersHU() const { return m_attributes.m_missedNumbersHU; }
    const CallListsStubValueA &missedNumbersME() const { return m_attributes.m_missedNumbersME; }
    const int &missedCallIndicator() const { return m_attributes.m_missedCallIndicator; }
    const int &isReverted() const { return m_attributes.m_isReverted; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    CallListsStubAttributes m_attributes;
    int m_states[9];
};

#endif
