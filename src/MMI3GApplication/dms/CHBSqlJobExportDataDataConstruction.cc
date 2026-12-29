/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CHBSqlJobGetMetadata=0x09487d98 _ZN9CHBSqlJobC2EiiP14CHBSqlDatabase=0x08321cc0 _ZN20CHBSqlJobGetMetadataC1EiiP14CHBSqlDatabase=0x08319d40 _ZTV23CHBSqlJobExportDataData=0x09487df4 _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN23CHBSqlJobExportDataDataD1Ev=0x0831a210 _ZN14CHBSqlJobEventC2ERKS_=0x083180ec _ZN23CHBSqlJobExportDataDataC1ERKS_=0x0831a3e0 */

#pragma interface

class CHBSqlDatabase;

class CHBSqlJob {
public:
    CHBSqlJob(int value1, int value2, CHBSqlDatabase *sqlDatabase);
    virtual ~CHBSqlJob();
};

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent(const CHBSqlJobEvent &other);
    virtual ~CHBSqlJobEvent();

    int m_4[4];
};

class CHBSqlJobExportDataData : public CHBSqlJobEvent {
public:
    CHBSqlJobExportDataData(const CHBSqlJobExportDataData &other);
    virtual ~CHBSqlJobExportDataData();

    int m_20;
};

class CHBSqlJobGetMetadata : public CHBSqlJob {
public:
    CHBSqlJobGetMetadata(int value1, int value2, CHBSqlDatabase *sqlDatabase);
    virtual ~CHBSqlJobGetMetadata();
};

CHBSqlJobGetMetadata::CHBSqlJobGetMetadata(int value1, int value2, CHBSqlDatabase *sqlDatabase)
    : CHBSqlJob(value1, value2, sqlDatabase)
{
}

CHBSqlJobExportDataData::~CHBSqlJobExportDataData()
{
}

CHBSqlJobExportDataData::CHBSqlJobExportDataData(const CHBSqlJobExportDataData &other)
    : CHBSqlJobEvent(other)
{
    m_20 = other.m_20;
}
