#ifndef SMSOBJECTS_H
#define SMSOBJECTS_H

#pragma interface
#include "../object/CHBString.h"
#include "../object/CPersistenceIntArray.h"
#include "../object/CSmsPduMessage.h"
#include "../object/CSmsTextPdu.h"
#include "../object/CSmsUserText.h"
#include "../object/CStorageList.h"

class CSmsJobSchedulerBase {
public:
    CSmsJobSchedulerBase();
    virtual ~CSmsJobSchedulerBase();
};

class CSmsJobScheduler : public CSmsJobSchedulerBase {
public:
    CSmsJobScheduler();
    virtual ~CSmsJobScheduler();
};

class CSmsBatchJob {
public:
    CSmsBatchJob();
    virtual ~CSmsBatchJob();

    int m_4[11];
};

class CSmsObjectList {
public:
    CSmsObjectList();
    ~CSmsObjectList();

    int m_0;
};

class CSmsBatchSendJob : public CSmsBatchJob {
public:
    CSmsBatchSendJob();
    virtual ~CSmsBatchSendJob();

    CSmsObjectList m_smsObjectList;
};

class CSmsJob {
public:
    CSmsJob();
    virtual ~CSmsJob();

    int m_4[5];
};

class CSmsSendJob : public CSmsJob {
public:
    CSmsSendJob();
    virtual ~CSmsSendJob();

    int m_24[4];
    CHBString m_string;
};

class CSmsResult {
public:
    CSmsResult();
    virtual ~CSmsResult();

    int m_4;
};

class CSmsStoragePropertiesResult : public CSmsResult {
public:
    CSmsStoragePropertiesResult();
    virtual ~CSmsStoragePropertiesResult();
};

class CSmsReadResult : public CSmsResult {
public:
    CSmsReadResult();
    virtual ~CSmsReadResult();
};

class CSmsIndexListResult : public CSmsResult {
public:
    CSmsIndexListResult();
    virtual ~CSmsIndexListResult();

    CPersistenceIntArray m_persistenceIntArray;
};

class CSmsStorageListResult : public CSmsResult {
public:
    CSmsStorageListResult();
    virtual ~CSmsStorageListResult();

    CStorageList m_storageList;
};

class CDateTime {
public:
    CDateTime();
    ~CDateTime();

    int m_0;
};

class CSmsTimeStamp {
public:
    CSmsTimeStamp();
    virtual ~CSmsTimeStamp();

    int m_4;
    CDateTime m_dateTime;
};

class CSmsValidity {
public:
    CSmsValidity();
    virtual ~CSmsValidity();

    int m_4[2];
    CSmsTimeStamp m_smsTimeStamp;
};

class CSmsAddress {
public:
    CSmsAddress();
    ~CSmsAddress();

    int m_0[9];
};

class CSmsDeliverPdu : public CSmsTextPdu {
public:
    CSmsDeliverPdu();
    virtual ~CSmsDeliverPdu();

    int m_20[5];
    CSmsAddress m_smsAddress;
    CSmsTimeStamp m_smsTimeStamp;
};

class CSmsSubmitPdu : public CSmsTextPdu {
public:
    CSmsSubmitPdu();
    virtual ~CSmsSubmitPdu();

    int m_20[6];
    CSmsAddress m_smsAddress;
    CSmsValidity m_smsValidity;
};

class CSmsStatusReportPdu : public CSmsPduMessage {
public:
    CSmsStatusReportPdu();
    virtual ~CSmsStatusReportPdu();

    int m_12[2];
    CSmsAddress m_smsAddress;
    CSmsTimeStamp m_smsTimeStamp1;
    int m_68[2];
    CSmsTimeStamp m_smsTimeStamp2;
};

class CSmsPdu {
public:
    CSmsPdu();
    virtual ~CSmsPdu();

    int m_4;
    CSmsDeliverPdu m_smsDeliverPdu;
    int m_96[2];
    CSmsSubmitPdu m_smsSubmitPdu;
    int m_208[2];
    CSmsStatusReportPdu m_smsStatusReportPdu;
    int m_304[6];
    CSmsAddress m_smsAddress;
};

class CSmsSubmitMessage {
public:
    CSmsSubmitMessage();
    virtual ~CSmsSubmitMessage();

    CSmsAddress m_smsAddress;
    CSmsValidity m_smsValidity;
};

#endif
