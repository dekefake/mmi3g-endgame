/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHDataDisplayResponsenwEj=0x0807e738 _ZN23CSPHDataDisplayResponseC1ERK10CHBProcessij=0x09173054 */
#include "CHBStubBase.h"

class CDDAttributeList {
public:
    CDDAttributeList &operator=(const CDDAttributeList &l) __asm__("FUN_09170fb0");
    char m_0[32];
};

class CDDVisibilities {
public:
    CDDVisibilities &operator=(const CDDVisibilities &v) __asm__("FUN_09171140");
    int m_visibility;
    int m_command;
};

struct CSPHDataDisplayResponsePayload {
    int m_powerState;
    CDDAttributeList m_frames;
    char m_distanceBar;
    char m_37;
    CDDVisibilities m_stateLine;
    CDDVisibilities m_list;
    CDDVisibilities m_rgi;
    int m_64;
};

class CSPHDataDisplayResponse : public CHBStubMessage {
public:
    CSPHDataDisplayResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHDataDisplayResponsePayload &payload() { return m_payload; }

private:
    CSPHDataDisplayResponsePayload m_payload;
};

class CSPHDataDisplayStub : public CHBStubBase {
public:
    CSPHDataDisplayStub();
    void notify(unsigned id) __asm__("FUN_0917173c");
    const int &powerState() const { return m_powerState; }
    CSPHDataDisplayResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09171668");

private:
    enum { AttributeValid = 2 };

    int m_powerState;
    CDDAttributeList m_frames;
    char m_distanceBar;
    char m_145;
    CDDVisibilities m_stateLine;
    CDDVisibilities m_list;
    CDDVisibilities m_rgi;
    int m_powerStateState;
    int m_framesState;
    int m_distanceBarState;
    int m_145State;
    int m_stateLineState;
    int m_listState;
    int m_rgiState;
};

CSPHDataDisplayResponse *CSPHDataDisplayStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHDataDisplayResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHDataDisplayStub::notify(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_powerStateState = AttributeValid;
        client = findClient(id);
        if (client >= 0) {
            CSPHDataDisplayResponse *message = createAttributeMessage(m_clients.at(client));
            message->payload().m_powerState = powerState();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000001:
        m_framesState = AttributeValid;
        client = findClient(id);
        if (client >= 0) {
            CSPHDataDisplayResponse *message = createAttributeMessage(m_clients.at(client));
            message->payload().m_frames = m_frames;
            sendAttribute(client, message);
        }
        break;
    case 0xc0000002:
        m_distanceBarState = AttributeValid;
        client = findClient(id);
        if (client >= 0) {
            CSPHDataDisplayResponse *message = createAttributeMessage(m_clients.at(client));
            message->payload().m_distanceBar = m_distanceBar;
            sendAttribute(client, message);
        }
        break;
    case 0xc0000006:
        m_145State = AttributeValid;
        client = findClient(id);
        if (client >= 0) {
            CSPHDataDisplayResponse *message = createAttributeMessage(m_clients.at(client));
            message->payload().m_37 = m_145;
            sendAttribute(client, message);
        }
        break;
    case 0xc0000003:
        m_stateLineState = AttributeValid;
        client = findClient(id);
        if (client >= 0) {
            CSPHDataDisplayResponse *message = createAttributeMessage(m_clients.at(client));
            message->payload().m_stateLine = m_stateLine;
            sendAttribute(client, message);
        }
        break;
    case 0xc0000004:
        m_listState = AttributeValid;
        client = findClient(id);
        if (client >= 0) {
            CSPHDataDisplayResponse *message = createAttributeMessage(m_clients.at(client));
            message->payload().m_list = m_list;
            sendAttribute(client, message);
        }
        break;
    case 0xc0000005:
        m_rgiState = AttributeValid;
        client = findClient(id);
        if (client >= 0) {
            CSPHDataDisplayResponse *message = createAttributeMessage(m_clients.at(client));
            message->payload().m_rgi = m_rgi;
            sendAttribute(client, message);
        }
        break;
    }
}
