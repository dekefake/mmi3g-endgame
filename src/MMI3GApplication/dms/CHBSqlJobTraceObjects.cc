/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CHBSqlJobTrace=0x09487974 _ZN9CHBSqlJobC2EiiP14CHBSqlDatabase=0x08321cc0 _ZN14CHBSqlJobTraceC1EP14CHBSqlDatabaseP19CHBDmsProfileOutputi=0x08317998 */

#pragma interface

class CHBDmsProfileOutput;
class CHBSqlDatabase;

class CHBSqlJob {
public:
    CHBSqlJob(int value1, int value2, CHBSqlDatabase *sqlDatabase);
    virtual ~CHBSqlJob();

    int m_4[13];
};

class CHBSqlJobTrace : public CHBSqlJob {
public:
    CHBSqlJobTrace(CHBSqlDatabase *sqlDatabase, CHBDmsProfileOutput *dmsProfileOutput, int value);
    virtual ~CHBSqlJobTrace();

private:
    int m_56;
    CHBDmsProfileOutput *m_60;
    int m_64;
};

CHBSqlJobTrace::CHBSqlJobTrace(CHBSqlDatabase *sqlDatabase, CHBDmsProfileOutput *dmsProfileOutput, int value)
    : CHBSqlJob(0, 0, sqlDatabase)
{
    m_60 = dmsProfileOutput;
    m_56 = 0;
    m_64 = value;
}
