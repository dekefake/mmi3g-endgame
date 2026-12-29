/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _Znwj=0x0807e738 _ZN33CHBDmsAdministrationResponseEventC1ERKiij=0x0832f7d8 _ZN28CHBDmsAdministrationResponseC1ERKS_=0x0832f664 */
#include "CHBDmsStub.h"
#include "CHBString.h"

void *operator new(unsigned size) throw();

struct CHBDmsAdministrationResponse {
    CHBDmsAdministrationResponse();
    CHBDmsAdministrationResponse(const CHBDmsAdministrationResponse &other);

    int m_command;
    int m_client;
    CHBString m_database;
    int m_progress;
    CHBDmsResult m_result;
    CHBString m_text;
};

class CHBDmsAdministrationResponseEvent {
public:
    CHBDmsAdministrationResponseEvent(const int &address, int kind, unsigned id);

    char m_0[56];
    CHBDmsAdministrationResponse m_response;
};

class CHBDmsAdministrationStub : public CHBDmsStub {
public:
    void sendProgress(const CHBString &database, const int &progress, const CHBDmsResult &result) __asm__("FUN_0832efec");
};

void CHBDmsAdministrationStub::sendProgress(const CHBString &database, const int &progress, const CHBDmsResult &result)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const int &address = m_clients.at(client).address();
        CHBDmsAdministrationResponseEvent *event = new CHBDmsAdministrationResponseEvent(address, DMS_EVENT_OK, 0x80000003);
        CHBDmsAdministrationResponse &response = event->m_response;
        event->m_response.m_database = database;
        response.m_progress = progress;
        event->m_response.m_result = result;
        send(client, event);
    }
}

CHBDmsAdministrationResponse::CHBDmsAdministrationResponse(const CHBDmsAdministrationResponse &other)
{
    *this = other;
}
