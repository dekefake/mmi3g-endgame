/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CDSIShellResponsenwEj=0x0807e738 _ZN17CDSIShellResponseC1ERK10CHBProcessij=0x087062b0 */
#include "CHBStubBase.h"

struct CDSIShellResponsePayload {
    unsigned short m_0;
    int m_4;
    int m_8;
};

class CDSIShellResponse : public CHBStubMessage {
public:
    CDSIShellResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CDSIShellResponsePayload &payload() { return m_payload; }

private:
    CDSIShellResponsePayload m_payload;
};

class CDSIShellStub : public CHBStubBase {
public:
    CDSIShellStub();
    void sendResponse0(const unsigned short &value1, const int &value2, const int &value3) __asm__("FUN_087055bc");
};

void CDSIShellStub::sendResponse0(const unsigned short &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDSIShellResponse *message = new CDSIShellResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        message->payload().m_8 = value3;
        sendResponse(client, message);
    }
}
