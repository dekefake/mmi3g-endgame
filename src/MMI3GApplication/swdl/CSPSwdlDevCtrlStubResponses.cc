/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPSwdlDevCtrlResponsenwEj=0x0807e738 _ZN22CSPSwdlDevCtrlResponseC1ERK10CHBProcessij=0x086c4148 */
#include "CHBStub.h"

struct CSPSwdlDevCtrlResponsePayload {
    int m_0[40];
    int m_160;
    int m_164[14];
};

class CSPSwdlDevCtrlResponse : public CHBStubMessage {
public:
    CSPSwdlDevCtrlResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPSwdlDevCtrlResponsePayload &payload() { return m_payload; }

private:
    CSPSwdlDevCtrlResponsePayload m_payload;
};

class CSPSwdlDevCtrlStub : public CHBStub {
public:
    void sendResponse8(const int &value) __asm__("FUN_086c1aec");
    void sendResponse5(const int &value) __asm__("FUN_086c1cbc");
};

void CSPSwdlDevCtrlStub::sendResponse8(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPSwdlDevCtrlResponse *message = new CSPSwdlDevCtrlResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_160 = value;
        sendResponse(client, message);
    }
}

void CSPSwdlDevCtrlStub::sendResponse5(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPSwdlDevCtrlResponse *message = new CSPSwdlDevCtrlResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_160 = value;
        sendResponse(client, message);
    }
}
