/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBSqlJobC2EiiP14CHBSqlDatabase=0x08321cc0 _ZN12CHBSqlSchemaC1Ev=0x08324248 _ZN21CHBSqlJobOpenDatabaseC1EiiP14CHBSqlDatabasePK21CHBSqlFunctionEntries=0x083208b4 _ZN21CHBSqlJobOpenDatabaseC1EiiP14CHBSqlDatabaseiRK9CHBStringiPK21CHBSqlFunctionEntries=0x08320904 _ZTV21CHBSqlJobOpenDatabase=0x09488740 */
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

CHBSqlJobOpenDatabase::CHBSqlJobOpenDatabase(int client, int id, CHBSqlDatabase *database,
                                             const CHBSqlFunctionEntries *functions)
    : CHBSqlJob(client, id, database), m_fileValid(1), m_checked(0), m_functions(functions)
{
}

CHBSqlJobOpenDatabase::CHBSqlJobOpenDatabase(int client, int id, CHBSqlDatabase *database, int fileValid,
                                             const CHBString &connection, int checked,
                                             const CHBSqlFunctionEntries *functions)
    : CHBSqlJob(client, id, database), m_fileValid(fileValid), m_connection(connection), m_checked(checked),
      m_functions(functions)
{
}
