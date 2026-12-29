/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CHBSqlJobGetSchema=0x09487d10 _ZN9CHBSqlJobC2EiiP14CHBSqlDatabase=0x08321cc0 _ZN18CHBSqlJobGetSchemaC1EiiP14CHBSqlDatabase=0x0831979c _ZTV24CHBSqlJobGetMetadataData=0x09487d6c _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN24CHBSqlJobGetMetadataDataD1Ev=0x08319cbc */

#pragma interface

class CHBSqlDatabase;

class CHBSqlJob {
public:
    CHBSqlJob(int value1, int value2, CHBSqlDatabase *sqlDatabase);
    virtual ~CHBSqlJob();
};

class CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobEvent();
};

class CHBSqlJobGetMetadataData : public CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobGetMetadataData();
};

class CHBSqlJobGetSchema : public CHBSqlJob {
public:
    CHBSqlJobGetSchema(int value1, int value2, CHBSqlDatabase *sqlDatabase);
    virtual ~CHBSqlJobGetSchema();
};

CHBSqlJobGetSchema::CHBSqlJobGetSchema(int value1, int value2, CHBSqlDatabase *sqlDatabase)
    : CHBSqlJob(value1, value2, sqlDatabase)
{
}

CHBSqlJobGetMetadataData::~CHBSqlJobGetMetadataData()
{
}
