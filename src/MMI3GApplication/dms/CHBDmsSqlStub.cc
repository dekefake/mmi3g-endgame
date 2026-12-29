/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _Znwj=0x0807e738 _ZN22CHBDmsSqlResponseEventC1ERKiij=0x0832de34 */
#include "CHBSqlDatabase.h"
#include "CHBSqlSerializedRecordset.h"
#include "CHBDmsStub.h"

template <> CHBList<int> &CHBList<int>::operator=(const CHBList<int> &other) __asm__("FUN_0832d5f8");
void *operator new(unsigned size) throw();

struct CHBDmsSqlResponse {
    int m_command;
    CHBString m_database;
    CHBSqlResult m_result;
    int m_transaction;
    int m_changes;
    CHBSqlSerializedRecordset m_recordset;
    CHBList<int> m_ids;
};

class CHBDmsSqlResponseEvent {
public:
    CHBDmsSqlResponseEvent(const int &address, int kind, unsigned id);

    char m_0[56];
    CHBDmsSqlResponse m_response;
};

class CHBDmsSqlStub : public CHBDmsStub {
public:
    void sendStatementResult(const CHBSqlResult &result, const CHBList<int> &ids, const int &changes) __asm__("FUN_0832d638");
    void sendResult(const CHBSqlResult &result) __asm__("FUN_0832d6f8");
    void sendQueryResult(const CHBSqlResult &result, const CHBSqlSerializedRecordset &recordset, const int &transaction) __asm__("FUN_0832d794");
    void sendTransactionResult(const CHBSqlResult &result, const int &transaction, const int &changes) __asm__("FUN_0832d854");
};

void CHBDmsSqlStub::sendStatementResult(const CHBSqlResult &result, const CHBList<int> &ids, const int &changes)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const int &address = m_clients.at(client).address();
        CHBDmsSqlResponseEvent *event = new CHBDmsSqlResponseEvent(address, DMS_EVENT_OK, 0x80000001);
        CHBDmsSqlResponse &response = event->m_response;
        response.m_result = result;
        response.m_ids = ids;
        response.m_changes = changes;
        send(client, event);
    }
}

void CHBDmsSqlStub::sendResult(const CHBSqlResult &result)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const int &address = m_clients.at(client).address();
        CHBDmsSqlResponseEvent *event = new CHBDmsSqlResponseEvent(address, DMS_EVENT_OK, 0x80000002);
        event->m_response.m_result = result;
        send(client, event);
    }
}

void CHBDmsSqlStub::sendQueryResult(const CHBSqlResult &result, const CHBSqlSerializedRecordset &recordset, const int &transaction)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const int &address = m_clients.at(client).address();
        CHBDmsSqlResponseEvent *event = new CHBDmsSqlResponseEvent(address, DMS_EVENT_OK, 0x80000000);
        CHBDmsSqlResponse &response = event->m_response;
        response.m_result = result;
        event->m_response.m_recordset = recordset;
        response.m_transaction = transaction;
        send(client, event);
    }
}

void CHBDmsSqlStub::sendTransactionResult(const CHBSqlResult &result, const int &transaction, const int &changes)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const int &address = m_clients.at(client).address();
        CHBDmsSqlResponseEvent *event = new CHBDmsSqlResponseEvent(address, DMS_EVENT_OK, 0x80000003);
        CHBDmsSqlResponse &response = event->m_response;
        response.m_result = result;
        response.m_transaction = transaction;
        response.m_changes = changes;
        send(client, event);
    }
}
