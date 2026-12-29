/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGNavSdsResponsenwEj=0x0807e738 _ZN17CSGNavSdsResponseC1ERK10CHBProcessij=0x08dd0ef0 */
#include "CHBStub.h"

struct CSGNavSdsResponsePayload {
    int m_0[14];
    int m_56;
    int m_60[19];
    int m_136;
    int m_140;
    int m_144;
};

class CSGNavSdsResponse : public CHBStubMessage {
public:
    CSGNavSdsResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGNavSdsResponsePayload &payload() { return m_payload; }

private:
    CSGNavSdsResponsePayload m_payload;
};

class CSGNavSdsStub : public CHBStub {
public:
    void sendResponse11(const int &value) __asm__("FUN_08dcebc8");
    void sendResponse10(const int &value) __asm__("FUN_08dcec60");
    void sendResponse6(const int &value) __asm__("FUN_08dcecf8");
    void sendResponse8(const int &value) __asm__("FUN_08dcf29c");
    void sendResponse7() __asm__("FUN_08dcf334");
};

void CSGNavSdsStub::sendResponse11(const int &value)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavSdsResponse *message = new CSGNavSdsResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_144 = value;
        sendResponse(client, message);
    }
}

void CSGNavSdsStub::sendResponse10(const int &value)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavSdsResponse *message = new CSGNavSdsResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_140 = value;
        sendResponse(client, message);
    }
}

void CSGNavSdsStub::sendResponse6(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavSdsResponse *message = new CSGNavSdsResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_136 = value;
        sendResponse(client, message);
    }
}

void CSGNavSdsStub::sendResponse8(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavSdsResponse *message = new CSGNavSdsResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_56 = value;
        sendResponse(client, message);
    }
}

void CSGNavSdsStub::sendResponse7()
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavSdsResponse *message = new CSGNavSdsResponse(receiver, CHBStubMessage::Response, 0x80000007);
        sendResponse(client, message);
    }
}
