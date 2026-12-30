/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN14CHBSqlJobEventC2EiiRK12CHBSqlResultRK9CHBString=0x08320ed4 _ZN12CHBSqlSchemaC1ERKS_=0x083195e4 _ZTV26CHBSqlJobOpenDatabaseEvent=0x094886f4 _ZN26CHBSqlJobOpenDatabaseEventC1EiiRK12CHBSqlResultRK12CHBSqlSchema=0x08320690 */
#pragma interface

#include "CHBSqlJob.h"

class CHBSqlJobOpenDatabaseEvent : public CHBSqlJobEvent {
public:
    CHBSqlJobOpenDatabaseEvent(int client, int id, const CHBSqlResult &result, const CHBSqlSchema &schema);
    virtual ~CHBSqlJobOpenDatabaseEvent();

private:
    CHBSqlSchema m_schema;
};

CHBSqlJobOpenDatabaseEvent::CHBSqlJobOpenDatabaseEvent(int client, int id, const CHBSqlResult &result,
                                                       const CHBSqlSchema &schema)
    : CHBSqlJobEvent(client, id, result, sqlNoMessage), m_schema(schema)
{
}
