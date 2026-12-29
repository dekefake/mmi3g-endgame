#ifndef CSPHTUNERANNOUNCEMENTSTUB_H
#define CSPHTUNERANNOUNCEMENTSTUB_H

#include "CHBStubClient.h"
#include "CHBString.h"

struct TunerAnnouncementStubAttributes {
    unsigned short m_filter;
    unsigned short m_availability;
    int m_status;
    CHBString m_stationName;
};

struct TunerAnnouncementStubMsg {
    char m_0[56];
    TunerAnnouncementStubAttributes m_56;
    TunerAnnouncementStubAttributes &attributes() { return m_56; }
};

class CSPHTunerAnnouncementStub {
public:
    void setAvailability(unsigned short value) __asm__("FUN_091bd6b8");
    void setFilter(unsigned short value) __asm__("FUN_091bd6f4");
    void sendAttribute(unsigned id) __asm__("FUN_091bd4b8");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    TunerAnnouncementStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091bd478");
    void send(int client, TunerAnnouncementStubMsg *msg) __asm__("FUN_0806ed8c");
    const unsigned short &filter() const { return m_attributes.m_filter; }
    const unsigned short &availability() const { return m_attributes.m_availability; }
    const int &status() const { return m_attributes.m_status; }
    const CHBString &stationName() const { return m_attributes.m_stationName; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    TunerAnnouncementStubAttributes m_attributes;
    int m_states[4];
};

#endif
