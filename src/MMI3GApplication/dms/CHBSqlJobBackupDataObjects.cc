/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV21CHBSqlJobOpenDatabase=0x09488740 _ZN9CHBStringD1Ev=0x08077774 _ZN12CHBSqlSchemaD1Ev=0x0831942c _ZN9CHBSqlJobD2Ev=0x08317934 _ZN21CHBSqlJobOpenDatabaseD1Ev=0x0832085c _ZN21CHBSqlJobOpenDatabaseD0Ev=0x083207fc _ZdlPv=0x0807e414 _ZTV19CHBSqlJobBackupData=0x094887a8 _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN19CHBSqlJobBackupDataD0Ev=0x0832101c */
#include "CHBString.h"

#pragma interface

class CHBSqlJob {
public:
    virtual ~CHBSqlJob();

    int m_4[13];
};

class CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobEvent();
};

class CHBSqlJobBackupData : public CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobBackupData();
};

class CHBSqlSchema {
public:
    ~CHBSqlSchema();

    int m_0;
};

class CHBSqlJobOpenDatabase : public CHBSqlJob {
public:
    virtual ~CHBSqlJobOpenDatabase();

    CHBSqlSchema m_56;
    int m_60[24];
    CHBString m_156;
    int m_160;
    CHBString m_164;
    int m_168;
    int m_172;
};

CHBSqlJobOpenDatabase::~CHBSqlJobOpenDatabase()
{
    m_172 = 0;
}

CHBSqlJobBackupData::~CHBSqlJobBackupData()
{
}
