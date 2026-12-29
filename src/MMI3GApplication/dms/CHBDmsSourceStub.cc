/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _Znwj=0x0807e738 _ZN25CHBDmsSourceResponseEventC1ERKiij=0x08330dbc */
#include "CHBDmsStub.h"

void *operator new(unsigned size) throw();

struct CHBDmsSourceResponse {
    int m_command;
    int m_source;
    CHBDmsResult m_result;
};

class CHBDmsSourceResponseEvent {
public:
    CHBDmsSourceResponseEvent(const int &address, int kind, unsigned id);

    char m_0[56];
    CHBDmsSourceResponse m_response;
};

class CHBDmsSourceStub : public CHBDmsStub {
public:
    void sendResult(const CHBDmsResult &result) __asm__("FUN_08330858");
};

void CHBDmsSourceStub::sendResult(const CHBDmsResult &result)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const int &address = m_clients.at(client).address();
        CHBDmsSourceResponseEvent *event = new CHBDmsSourceResponseEvent(address, DMS_EVENT_OK, 0x80000000);
        event->m_response.m_result = result;
        send(client, event);
    }
}
