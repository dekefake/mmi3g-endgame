/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CHBPhonebookResponsenwEj=0x0807e738 _ZN20CHBPhonebookResponseC1ERK10CHBProcessij=0x08721f20 */
#include "CHBStub.h"

struct CHBPhonebookResponseValues {
    int m_0[14];
    int m_56;
    int m_60;
    int m_64[18];
};

struct CHBPhonebookResponsePayload {
    int m_0[16];
    CHBPhonebookResponseValues m_values;
};

class CHBPhonebookResponse : public CHBStubMessage {
public:
    CHBPhonebookResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CHBPhonebookResponsePayload &payload() { return m_payload; }
    CHBPhonebookResponseValues &values() { return m_payload.m_values; }

private:
    CHBPhonebookResponsePayload m_payload;
};

class CHBPhonebookStub : public CHBStub {
public:
    void sendResponse4(const int &value) __asm__("FUN_087203c0");
    void sendResponse3(const int &value) __asm__("FUN_08720458");
};

void CHBPhonebookStub::sendResponse4(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBPhonebookResponse *message = new CHBPhonebookResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->values().m_60 = value;
        sendResponse(client, message);
    }
}

void CHBPhonebookStub::sendResponse3(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBPhonebookResponse *message = new CHBPhonebookResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->values().m_56 = value;
        sendResponse(client, message);
    }
}
