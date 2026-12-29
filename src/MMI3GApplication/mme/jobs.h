#ifndef JOBS_H
#define JOBS_H

#pragma interface
#include "../object/CHBJob.h"
#include "../object/CHBSqlJob.h"
#include "../object/CHBSqlStringList.h"
#include "../object/CHBString.h"
#include "../object/CQdbJob.h"

class CHBSqlJobNotifyTables : public CHBJob {
public:
    CHBSqlJobNotifyTables();
    virtual ~CHBSqlJobNotifyTables();

    int m_36;
    CHBSqlStringList m_sqlStringList;
};

class CMmeApi {
public:
    CMmeApi();
    ~CMmeApi();

    int m_0[19];
};

class CGMmeRipJobDeleteMultiple : public CHBJob {
public:
    CGMmeRipJobDeleteMultiple();
    virtual ~CGMmeRipJobDeleteMultiple();

    CMmeApi m_mmeApi;
};

class RipJobFolderDelete : public CHBJob {
public:
    RipJobFolderDelete();
    virtual ~RipJobFolderDelete();

    int m_36[2];
    CHBString m_string;
};

class CRecorderReader : public CHBJob {
public:
    CRecorderReader();
    virtual ~CRecorderReader();
};

class CPNavUpdateCtrlJob : public CHBJob {
public:
    CPNavUpdateCtrlJob();
    virtual ~CPNavUpdateCtrlJob();

    int m_36;
    CHBString m_string;
    CHBSqlStringList m_sqlStringList;
};

class K2f44 : public CHBJob {
public:
    K2f44();
    virtual ~K2f44();
};

class K3f2c : public CHBJob {
public:
    K3f2c();
    virtual ~K3f2c();

    CHBString m_string;
};

class CGGRCaptureJob : public CHBJob {
public:
    CGGRCaptureJob();
    virtual ~CGGRCaptureJob();
};

#endif
