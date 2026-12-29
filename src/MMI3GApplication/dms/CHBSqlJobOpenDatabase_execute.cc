/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN12CHBSqlResultC1Ei=0x08323508 _ZN12CHBSqlSchemaC1Ev=0x08324248 _ZN12CHBSqlSchemaD1Ev=0x0831942c _ZN19CHBSqlFunctionEntryC1ERKS_=0x083207d4 _ZN19CHBSqlFunctionEntryD1Ev=0x08309b8c */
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
