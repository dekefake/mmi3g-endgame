#ifndef DMSOBJECTS_H
#define DMSOBJECTS_H

#pragma interface
#include "../object/CGTmcEventCodeList.h"
#include "../object/CHBSqlJobEvent.h"
#include "../object/CHBSqlSerializedRecordset.h"
#include "../object/CHBString.h"
#include "../object/CPersistenceIntArray.h"

class CHBDmsTraceOutputBase {
public:
    CHBDmsTraceOutputBase();
    virtual ~CHBDmsTraceOutputBase();

    int m_4;
};

class CHBDmsTraceOutput : public CHBDmsTraceOutputBase {
public:
    CHBDmsTraceOutput();
    virtual ~CHBDmsTraceOutput();

    CHBString m_string;
};

class CHBSqlShutdownEvent : public CHBSqlJobEvent {
public:
    CHBSqlShutdownEvent();
    virtual ~CHBSqlShutdownEvent();
};

class CHBSqlJobQueryData : public CHBSqlJobEvent {
public:
    CHBSqlJobQueryData();
    virtual ~CHBSqlJobQueryData();

    CHBSqlSerializedRecordset m_sqlSerializedRecordset;
};

class CHBSqlJobExecuteTransactionData : public CHBSqlJobEvent {
public:
    CHBSqlJobExecuteTransactionData();
    virtual ~CHBSqlJobExecuteTransactionData();

    int m_20[2];
    CPersistenceIntArray m_persistenceIntArray;
    int m_44[2];
    CHBString m_string;
};

class CHBSqlJobExecuteMultiTransactionData : public CHBSqlJobEvent {
public:
    CHBSqlJobExecuteMultiTransactionData();
    virtual ~CHBSqlJobExecuteMultiTransactionData();

    int m_20[2];
    CPersistenceIntArray m_persistenceIntArray;
    int m_44[2];
    CHBString m_string;
};

class CHBSqlJobExecuteExplicitData : public CHBSqlJobEvent {
public:
    CHBSqlJobExecuteExplicitData();
    virtual ~CHBSqlJobExecuteExplicitData();

    int m_20[2];
    CPersistenceIntArray m_persistenceIntArray;
    int m_44[2];
    CHBString m_string;
};

class CHBSqlSchema {
public:
    CHBSqlSchema();
    ~CHBSqlSchema();

    int m_0[25];
};

class CHBSqlJobOpenDatabaseData : public CHBSqlJobEvent {
public:
    CHBSqlJobOpenDatabaseData();
    virtual ~CHBSqlJobOpenDatabaseData();

    CHBSqlSchema m_sqlSchema;
};

class CHBDmsProfileOutputBase {
public:
    CHBDmsProfileOutputBase();
    virtual ~CHBDmsProfileOutputBase();

    int m_4;
};

class CHBDmsProfileOutput : public CHBDmsProfileOutputBase {
public:
    CHBDmsProfileOutput();
    virtual ~CHBDmsProfileOutput();

    CHBString m_string;
};

class CHBSqlDatabase {
public:
    CHBSqlDatabase();
    virtual ~CHBSqlDatabase();
};

class CHBSqlMemoryDatabase : public CHBSqlDatabase {
public:
    CHBSqlMemoryDatabase();
    virtual ~CHBSqlMemoryDatabase();
};

class CHBVariantMapBase {
public:
    CHBVariantMapBase();
    virtual ~CHBVariantMapBase();
};

class CHBVariantMap : public CHBVariantMapBase {
public:
    CHBVariantMap();
    virtual ~CHBVariantMap();
};

class CHBVariantTableBase {
public:
    CHBVariantTableBase();
    virtual ~CHBVariantTableBase();
};

class CHBVariantTable : public CHBVariantTableBase {
public:
    CHBVariantTable();
    virtual ~CHBVariantTable();
};

class CHBVariantListBase {
public:
    CHBVariantListBase();
    virtual ~CHBVariantListBase();
};

class CHBVariantList : public CHBVariantListBase {
public:
    CHBVariantList();
    virtual ~CHBVariantList();
};

class CHBVariantMapBuilderBase {
public:
    CHBVariantMapBuilderBase();
    virtual ~CHBVariantMapBuilderBase();
};

class CHBVariantMapBuilder : public CHBVariantMapBuilderBase {
public:
    CHBVariantMapBuilder();
    virtual ~CHBVariantMapBuilder();
};

class CPDMSUserDefinedFunctionsBase {
public:
    CPDMSUserDefinedFunctionsBase();
    virtual ~CPDMSUserDefinedFunctionsBase();
};

class CPDMSUserDefinedFunctions : public CPDMSUserDefinedFunctionsBase {
public:
    CPDMSUserDefinedFunctions();
    virtual ~CPDMSUserDefinedFunctions();
};

class CHBCollator {
public:
    CHBCollator();
    virtual ~CHBCollator();

    int m_4[6];
};

class CPDMSJapanCollator : public CHBCollator {
public:
    CPDMSJapanCollator();
    virtual ~CPDMSJapanCollator();

    CGTmcEventCodeList m_tmcEventCodeList1;
    CGTmcEventCodeList m_tmcEventCodeList2;
};

class CHBIcuCollator {
public:
    CHBIcuCollator();
    virtual ~CHBIcuCollator();
};

class CPDMSUnicodeCollator : public CHBIcuCollator {
public:
    CPDMSUnicodeCollator();
    virtual ~CPDMSUnicodeCollator();
};

#endif
