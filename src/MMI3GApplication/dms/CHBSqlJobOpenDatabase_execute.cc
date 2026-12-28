/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN12CHBSqlResultC1Ei=0x08323508 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN14CHBSqlJobEventC2EiiRK12CHBSqlResultRK9CHBString=0x08320ed4 _ZN9CHBSqlJobC2EiiP14CHBSqlDatabase=0x08321cc0 strlen=0x0804cc08 _ZN16CHBSqlStringListC1ERKS_=0x0806c508 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN16CHBSqlStringListD2Ev=0x0804d4b0 _ZN15CHBSqlStatementC1EP14CHBSqlDatabase=0x083239c8 _ZN15CHBSqlStatementD1Ev=0x08323a54 _ZN10CHBSqlTextD1Ev=0x0832ca78 _ZN15CHBSqlValueListD1Ev=0x083288a0 _ZN11CHBSqlValueD1Ev=0x08305d40 _ZN11CHBSqlValueC1ERK15CHBSqlValueList=0x08328f10 _ZN17CHBSqlTransactionC1EP14CHBSqlDatabase=0x08321df4 _ZN17CHBSqlTransactionD1Ev=0x08321e48 _ZN15CHBSqlRecordsetC1Ev=0x083238b8 _ZN15CHBSqlRecordsetD1Ev=0x08323884 _ZN25CHBSqlSerializedRecordsetC1ER15CHBSqlRecordsetii=0x083233bc _ZN25CHBSqlSerializedRecordsetC1Ev=0x08322004 _ZN25CHBSqlSerializedRecordsetD1Ev=0x08322154 _ZN12CHBSqlSchemaC1Ev=0x08324248 _ZN12CHBSqlSchemaD1Ev=0x0831942c _ZN17CHBSqlCommandListC1ERKS_=0x08309d88 _ZN13CHBSqlIntListC1Ei=0x080728b0 __movstrSI12_i4=0x0804d180 _ZN21CHBSqlJobOpenDatabaseC1EiiP14CHBSqlDatabasePK21CHBSqlFunctionEntries=0x083208b4 _ZN21CHBSqlJobOpenDatabaseC1EiiP14CHBSqlDatabaseiRK9CHBStringiPK21CHBSqlFunctionEntries=0x08320904 _ZTV21CHBSqlJobOpenDatabase=0x09488740 _ZN19CHBSqlFunctionEntryC1ERKS_=0x083207d4 _ZN19CHBSqlFunctionEntryD1Ev=0x08309b8c */
#pragma interface

#include "CHBSqlStatement.h"

struct CHBSqlFunctionEntry {
    CHBSqlFunctionEntry(const CHBSqlFunctionEntry &entry);
    ~CHBSqlFunctionEntry();

    CHBString m_name;
    void *m_context;
};

struct CHBSqlFunctionEntries {
    int count() const { return m_count; }
    const CHBSqlFunctionEntry &operator[](int index) const __asm__("FUN_0830a96c");

    int m_count;
};

class CHBSqlJobOpenDatabase : public CHBSqlJob {
public:
    CHBSqlJobOpenDatabase(int client, int id, CHBSqlDatabase *database, const CHBSqlFunctionEntries *functions);
    CHBSqlJobOpenDatabase(int client, int id, CHBSqlDatabase *database, int fileValid,
                          const CHBString &connection, int checked, const CHBSqlFunctionEntries *functions);
    virtual ~CHBSqlJobOpenDatabase();
    virtual int execute() __asm__("FUN_08320968");
    virtual void vf4_WorkerJob();
    virtual void sendResult(const CHBSqlResult &result, const CHBSqlSchema &schema);

private:
    CHBSqlSchema m_schema;
    CHBString m_file;
    int m_fileValid;
    CHBString m_connection;
    int m_checked;
    const CHBSqlFunctionEntries *m_functions;
};

int CHBSqlJobOpenDatabase::execute()
{
    if (m_checked) {
        if (!m_fileValid) {
            sendResult(CHBSqlResult(SQL_FILE_ERROR), CHBSqlSchema());
            return 1;
        }
        if (!m_database->checkConnection(m_connection)) {
            sendResult(CHBSqlResult(SQL_FILE_ERROR), CHBSqlSchema());
            return 1;
        }
    }
    int isOpened = 0;
    if (!m_database->isOpen()) {
        CHBSqlResult result = m_database->open();
        if (result.isOk()) {
            const CHBSqlFunctionEntries *first = m_functions;
            register const CHBSqlFunctionEntries *functions __asm__("r4") = first;
            if (first) {
                for (int i = 0; i < m_functions->count() && result.isOk(); i++, functions = m_functions) {
                    CHBSqlFunctionEntry entry((*functions)[i]);
                    if (!m_database->createFunction(entry.m_name.c_str(), entry.m_context))
                        result = CHBSqlResult(m_database->errorCode());
                }
            }
            if (result.isOk()) {
                CHBSqlSchema schema;
                if (m_database->getSchema(schema) && m_database->openError() == 0) {
                    isOpened = 1;
                    sendResult(result, schema);
                } else {
                    if (m_database->openError() == 0)
                        sendResult(CHBSqlResult(m_database->errorCode()), CHBSqlSchema());
                    else
                        sendResult(CHBSqlResult(m_database->openError()), CHBSqlSchema());
                }
            } else {
                sendResult(result, CHBSqlSchema());
            }
        } else {
            sendResult(result, CHBSqlSchema());
        }
    } else {
        sendResult(CHBSqlResult(SQL_ALREADY_OPEN), CHBSqlSchema());
        return 1;
    }
    if (!isOpened) {
        if (!m_database->removeFile())
            sendResult(CHBSqlResult(SQL_FILE_ERROR), CHBSqlSchema());
    }
    return 1;
}
