/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSGMmeExploreResponsenwEj=0x0807e738 _ZN21CSGMmeExploreResponseC1ERK10CHBProcessij=0x08454de4 */
#include "CHBStub.h"

struct CSGMmeExploreResponsePayload {
    int m_0[2];
    int m_8;
    int m_12[17];
};

class CSGMmeExploreResponse : public CHBStubMessage {
public:
    CSGMmeExploreResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGMmeExploreResponsePayload &payload() { return m_payload; }

private:
    CSGMmeExploreResponsePayload m_payload;
};

class CSGMmeExploreStub : public CHBStub {
public:
    void sendResponse3(const int &value) __asm__("FUN_08453c80");
};

void CSGMmeExploreStub::sendResponse3(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGMmeExploreResponse *message = new CSGMmeExploreResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}
