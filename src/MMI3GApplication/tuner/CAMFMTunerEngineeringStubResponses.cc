/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CAMFMTunerEngineeringResponsenwEj=0x0807e738 _ZN29CAMFMTunerEngineeringResponseC1ERK10CHBProcessij=0x084451b0 */
#include "CHBStub.h"

struct CAMFMTunerEngineeringResponseValues {
    int m_0[3];
    int m_12;
    int m_16[10];
};

struct CAMFMTunerEngineeringResponsePayload {
    int m_0[10];
    int m_40;
    int m_44[2];
    int m_52;
    int m_56[2];
    CAMFMTunerEngineeringResponseValues m_values;
};

class CAMFMTunerEngineeringResponse : public CHBStubMessage {
public:
    CAMFMTunerEngineeringResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CAMFMTunerEngineeringResponsePayload &payload() { return m_payload; }
    CAMFMTunerEngineeringResponseValues &values() { return m_payload.m_values; }

private:
    CAMFMTunerEngineeringResponsePayload m_payload;
};

class CAMFMTunerEngineeringStub : public CHBStub {
public:
    void sendResponse9(const int &value) __asm__("FUN_084444e8");
    void sendResponse5(const int &value) __asm__("FUN_0844475c");
    void sendResponse1(const int &value) __asm__("FUN_084449e4");
};

void CAMFMTunerEngineeringStub::sendResponse9(const int &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CAMFMTunerEngineeringResponse *message = new CAMFMTunerEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->values().m_12 = value;
        sendResponse(client, message);
    }
}

void CAMFMTunerEngineeringStub::sendResponse5(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CAMFMTunerEngineeringResponse *message = new CAMFMTunerEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_52 = value;
        sendResponse(client, message);
    }
}

void CAMFMTunerEngineeringStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CAMFMTunerEngineeringResponse *message = new CAMFMTunerEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_40 = value;
        sendResponse(client, message);
    }
}
