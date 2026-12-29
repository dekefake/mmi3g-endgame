/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSGNavResponsenwEj=0x0807e738 _ZN14CSGNavResponseC1ERK10CHBProcessij=0x08109d58 */
#include "CHBStub.h"

struct CSGNavResponsePayload {
    int m_0[1175];
    int m_4700;
    int m_4704[37];
    int m_4852;
    int m_4856[105];
    int m_5276;
    int m_5280[263];
};

class CSGNavResponse : public CHBStubMessage {
public:
    CSGNavResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGNavResponsePayload &payload() { return m_payload; }

private:
    CSGNavResponsePayload m_payload;
};

class CSGNavStub : public CHBStub {
public:
    void sendResponse7(const int &value) __asm__("FUN_080ff6fc");
    void sendResponse24(const int &value) __asm__("FUN_080ffa64");
    void sendResponse13(const int &value) __asm__("FUN_0810002c");
};

void CSGNavStub::sendResponse7(const int &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_4700 = value;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse24(const int &value)
{
    int client = findClient(0x80000018);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000018);
        message->payload().m_5276 = value;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse13(const int &value)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_4852 = value;
        sendResponse(client, message);
    }
}
