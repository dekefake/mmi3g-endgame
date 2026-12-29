/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CHBSqlRecordset=0x09488b14 _ZN17CSqlRecordsetDataD1Ev=0x08321fdc _ZN17CSqlRecordsetBaseD2Ev=0x083271b4 _ZN15CHBSqlRecordsetD1Ev=0x08323884 _ZN15CHBSqlRecordsetC1Ev=0x083238b8 _ZN15CHBSqlStatementC1EP14CHBSqlDatabase=0x083239c8 _ZN15CHBSqlStatementD1Ev=0x08323a54 */

#pragma interface

class CHBSqlDatabase;

class CSqlRecordsetBase {
public:
    virtual ~CSqlRecordsetBase();
};

class CSqlRecordsetData {
public:
    ~CSqlRecordsetData();
    void init(int value7) __asm__("FUN_08322794");

    int m_0;
};

class CHBSqlRecordset : public CSqlRecordsetBase {
public:
    CHBSqlRecordset();
    virtual ~CHBSqlRecordset();

    CSqlRecordsetData m_4;
    int m_8[3];
    int m_20;
    int m_24;
    int m_28;
};

class CHBSqlStatement {
public:
    CHBSqlStatement(CHBSqlDatabase *sqlDatabase);
    ~CHBSqlStatement();
    bool finalize() __asm__("FUN_083239f0");
    void release() __asm__("FUN_08323a54");

    int m_0;
    CHBSqlDatabase *m_4;
};

CHBSqlRecordset::~CHBSqlRecordset()
{
    m_28 = 0;
}

CHBSqlRecordset::CHBSqlRecordset()
{
    m_4.init(0);
    m_20 = 1;
    m_24 = 1;
    m_28 = 0;
}

CHBSqlStatement::CHBSqlStatement(CHBSqlDatabase *sqlDatabase)
{
    m_0 = 0;
    m_4 = sqlDatabase;
}

void CHBSqlStatement::release()
{
    finalize();
}
