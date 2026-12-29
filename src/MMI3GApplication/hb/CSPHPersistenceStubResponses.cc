/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHPersistenceResponsenwEj=0x0807e738 _ZN23CSPHPersistenceResponseC1ERK10CHBProcessij=0x0871a76c */
#include "CHBStub.h"

struct CSPHPersistenceResponsePayload {
    int m_0[4];
    int m_16;
    int m_20[19];
};

class CSPHPersistenceResponse : public CHBStubMessage {
public:
    CSPHPersistenceResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHPersistenceResponsePayload &payload() { return m_payload; }

private:
    CSPHPersistenceResponsePayload m_payload;
};

class CSPHPersistenceStub : public CHBStub {
public:
    void sendFlushSQLDatabaseResponse(const int &value) __asm__("FUN_0919bba4");
};

void CSPHPersistenceStub::sendFlushSQLDatabaseResponse(const int &value)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHPersistenceResponse *message = new CSPHPersistenceResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_16 = value;
        sendResponse(client, message);
    }
}
