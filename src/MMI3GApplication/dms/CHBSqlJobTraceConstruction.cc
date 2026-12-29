/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CHBSqlJobTrace=0x09487974 _ZN9CHBSqlJobC2EiiP14CHBSqlDatabase=0x08321cc0 _ZN14CHBSqlJobTraceC1EP14CHBSqlDatabaseP17CHBDmsTraceOutputi=0x08317954 _ZN14CHBSqlJobTraceC1EP14CHBSqlDatabasei=0x083179dc */

#pragma interface

class CHBDmsTraceOutput;
class CHBSqlDatabase;

class CHBSqlJob {
public:
    CHBSqlJob(int value1, int value2, CHBSqlDatabase *sqlDatabase);
    virtual ~CHBSqlJob();

    int m_4[13];
};

class CHBSqlJobTrace : public CHBSqlJob {
public:
    CHBSqlJobTrace(CHBSqlDatabase *sqlDatabase, CHBDmsTraceOutput *dmsTraceOutput, int value);
    CHBSqlJobTrace(CHBSqlDatabase *sqlDatabase, int value);
    virtual ~CHBSqlJobTrace();

private:
    CHBDmsTraceOutput *m_56;
    int m_60;
    int m_64;
};

CHBSqlJobTrace::CHBSqlJobTrace(CHBSqlDatabase *sqlDatabase, CHBDmsTraceOutput *dmsTraceOutput, int value)
    : CHBSqlJob(0, 0, sqlDatabase)
{
    m_56 = dmsTraceOutput;
    m_60 = 0;
    m_64 = value;
}

CHBSqlJobTrace::CHBSqlJobTrace(CHBSqlDatabase *sqlDatabase, int value)
    : CHBSqlJob(0, 0, sqlDatabase)
{
    m_56 = 0;
    m_60 = 0;
    m_64 = value;
}
