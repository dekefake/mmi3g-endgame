/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV15CHBSqlJobBackup=0x094887d0 _ZN9CHBSqlJobC2EiiP14CHBSqlDatabase=0x08321cc0 _ZN15CHBSqlJobBackupC1EiiP14CHBSqlDatabase=0x08321080 _ZTV25CHBSqlJobAttachDetachData=0x094888fc _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN25CHBSqlJobAttachDetachDataD1Ev=0x08321720 _ZN14CHBSqlJobEventC2ERKS_=0x083180ec _ZN25CHBSqlJobAttachDetachDataC1ERKS_=0x083219b0 */
#include "CHBString.h"

#pragma interface

class CHBSqlDatabase;

class CHBSqlJob {
public:
    CHBSqlJob(int value1, int value2, CHBSqlDatabase *sqlDatabase);
    virtual ~CHBSqlJob();

    int m_4[13];
};

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent(const CHBSqlJobEvent &other);
    virtual ~CHBSqlJobEvent();

    int m_4[4];
};

class CHBSqlJobAttachDetachData : public CHBSqlJobEvent {
public:
    CHBSqlJobAttachDetachData(const CHBSqlJobAttachDetachData &other);
    virtual ~CHBSqlJobAttachDetachData();

    int m_20;
};

class CHBSqlJobBackup : public CHBSqlJob {
public:
    CHBSqlJobBackup(int value1, int value2, CHBSqlDatabase *sqlDatabase);
    virtual ~CHBSqlJobBackup();

    int m_56;
    CHBString m_60;
};

CHBSqlJobBackup::CHBSqlJobBackup(int value1, int value2, CHBSqlDatabase *sqlDatabase)
    : CHBSqlJob(value1, value2, sqlDatabase), m_56(0)
{
}

CHBSqlJobAttachDetachData::~CHBSqlJobAttachDetachData()
{
}

CHBSqlJobAttachDetachData::CHBSqlJobAttachDetachData(const CHBSqlJobAttachDetachData &other)
    : CHBSqlJobEvent(other)
{
    m_20 = other.m_20;
}
