/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHPersistenceRequestData {
    char m_0[88];
    int m_88;
    int m_92;
};

struct CSPHPersistenceRequest : public CHBRequestMessage {
    CSPHPersistenceRequestData &data() { return m_data; }

    CSPHPersistenceRequestData m_data;
};

class CSPHPersistenceProxy : public CHBRequestProxy {
public:
    void requestEnterEngineeringSession(const int &value) __asm__("FUN_087198e4");
    void requestExitEngineeringSession(const int &value) __asm__("FUN_0871991c");
    void sendSetSQLDatabaseMedium(const int &value) __asm__("FUN_087199a4");

private:
    CSPHPersistenceRequest *createMessage(int kind) __asm__("FUN_08719630");
};

void CSPHPersistenceProxy::requestEnterEngineeringSession(const int &value)
{
    CSPHPersistenceRequest *message = createMessage(12);
    message->data().m_88 = value;
    post(message);
}

void CSPHPersistenceProxy::requestExitEngineeringSession(const int &value)
{
    CSPHPersistenceRequest *message = createMessage(13);
    message->data().m_88 = value;
    post(message);
}

void CSPHPersistenceProxy::sendSetSQLDatabaseMedium(const int &value)
{
    CSPHPersistenceRequest *message = createMessage(16);
    message->data().m_92 = value;
    post(message);
}
