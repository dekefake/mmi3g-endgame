/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CHBSqlJobOpenDatabaseData=0x094886f4 _ZN14CHBSqlJobEventC2ERKS_=0x083180ec _ZN12CHBSqlSchemaC1ERKS_=0x083195e4 _ZN25CHBSqlJobOpenDatabaseDataC1ERKS_=0x08320c40 _ZTV19CHBSqlJobBackupData=0x094887a8 _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN19CHBSqlJobBackupDataD1Ev=0x08320ffc _ZN19CHBSqlJobBackupDataC1ERKS_=0x0832137c */

#pragma interface

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent(const CHBSqlJobEvent &other);
    virtual ~CHBSqlJobEvent();
};

class CHBSqlJobBackupData : public CHBSqlJobEvent {
public:
    CHBSqlJobBackupData(const CHBSqlJobBackupData &other);
    virtual ~CHBSqlJobBackupData();
};

class CHBSqlSchema {
public:
    CHBSqlSchema(const CHBSqlSchema &other);

    int m_0;
};

class CHBSqlJobOpenDatabaseData : public CHBSqlJobEvent {
public:
    CHBSqlJobOpenDatabaseData(const CHBSqlJobOpenDatabaseData &other);
    virtual ~CHBSqlJobOpenDatabaseData();

    int m_4[4];
    CHBSqlSchema m_20;
};

CHBSqlJobOpenDatabaseData::CHBSqlJobOpenDatabaseData(const CHBSqlJobOpenDatabaseData &other)
    : CHBSqlJobEvent(other), m_20(other.m_20)
{
}

CHBSqlJobBackupData::~CHBSqlJobBackupData()
{
}

CHBSqlJobBackupData::CHBSqlJobBackupData(const CHBSqlJobBackupData &other)
    : CHBSqlJobEvent(other)
{
}
