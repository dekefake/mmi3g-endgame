#ifndef SQLJOBS_H
#define SQLJOBS_H

#pragma interface
#include "../object/CHBSqlJob.h"
#include "../object/CHBSqlStringList.h"
#include "../object/CHBString.h"
#include "../object/CPersistenceIntArray.h"

class CHBSqlJobTrace : public CHBSqlJob {
public:
    CHBSqlJobTrace();
    virtual ~CHBSqlJobTrace();
};

class CHBSqlJobChangeCollationSetting : public CHBSqlJob {
public:
    CHBSqlJobChangeCollationSetting();
    virtual ~CHBSqlJobChangeCollationSetting();

    int m_36[6];
    CHBString m_string1;
    CHBString m_string2;
};

class CHBSqlJobQuery : public CHBSqlJob {
public:
    CHBSqlJobQuery();
    virtual ~CHBSqlJobQuery();

    int m_36[5];
    CHBString m_string;
    CHBSqlStringList m_sqlStringList;
};

class CHBSqlJobGetSchema : public CHBSqlJob {
public:
    CHBSqlJobGetSchema();
    virtual ~CHBSqlJobGetSchema();
};

class CHBSqlJobGetMetadata : public CHBSqlJob {
public:
    CHBSqlJobGetMetadata();
    virtual ~CHBSqlJobGetMetadata();
};

class CDmsStatement {
public:
    CDmsStatement();
    ~CDmsStatement();

    int m_0[18];
};

class CHBSqlJobQueryMultiNoTx : public CHBSqlJob {
public:
    CHBSqlJobQueryMultiNoTx();
    virtual ~CHBSqlJobQueryMultiNoTx();

    int m_36[5];
    CDmsStatement m_dmsStatement;
    int m_128[3];
    CHBString m_string;
};

class CHBSqlJobQueryMulti : public CHBSqlJob {
public:
    CHBSqlJobQueryMulti();
    virtual ~CHBSqlJobQueryMulti();

    int m_36[5];
    CDmsStatement m_dmsStatement;
    CPersistenceIntArray m_persistenceIntArray;
    int m_144[5];
    CHBString m_string;
};

class CDmsMultiStatement {
public:
    CDmsMultiStatement();
    ~CDmsMultiStatement();

    int m_0[11];
};

class CHBSqlJobExecuteMultiTransaction : public CHBSqlJob {
public:
    CHBSqlJobExecuteMultiTransaction();
    virtual ~CHBSqlJobExecuteMultiTransaction();

    int m_36[8];
    CPersistenceIntArray m_persistenceIntArray;
    int m_84;
    CDmsMultiStatement m_dmsMultiStatement;
    int m_132;
    CHBString m_string;
};

class CHBSqlJobExecuteExplicit : public CHBSqlJob {
public:
    CHBSqlJobExecuteExplicit();
    virtual ~CHBSqlJobExecuteExplicit();

    int m_36[5];
    CDmsMultiStatement m_dmsMultiStatement;
    CPersistenceIntArray m_persistenceIntArray;
    int m_116[6];
    CHBString m_string;
};

class CHBSqlJobExecuteBatch : public CHBSqlJob {
public:
    CHBSqlJobExecuteBatch();
    virtual ~CHBSqlJobExecuteBatch();

    int m_36[5];
    CHBString m_string1;
    CHBSqlStringList m_sqlStringList;
    int m_76[2];
    CHBString m_string2;
};

class CHBSqlJobCreateTable : public CHBSqlJob {
public:
    CHBSqlJobCreateTable();
    virtual ~CHBSqlJobCreateTable();

    int m_36[5];
    CHBString m_string;
    CDmsStatement m_dmsStatement;
};

class CHBSqlJobCloseDatabase : public CHBSqlJob {
public:
    CHBSqlJobCloseDatabase();
    virtual ~CHBSqlJobCloseDatabase();
};

class CHBSqlJobBackup : public CHBSqlJob {
public:
    CHBSqlJobBackup();
    virtual ~CHBSqlJobBackup();

    int m_36[6];
    CHBString m_string;
};

class CHBSqlJobAttachDetach : public CHBSqlJob {
public:
    CHBSqlJobAttachDetach();
    virtual ~CHBSqlJobAttachDetach();

    int m_36[5];
    CHBString m_string1;
    CHBString m_string2;
};

#endif
