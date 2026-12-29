#ifndef ADDRESSBOOKJOBS_H
#define ADDRESSBOOKJOBS_H

#pragma interface
#include "../object/CHBString.h"
#include "../object/CTmcIdList.h"

class CAddressbookJob {
public:
    CAddressbookJob();
    virtual ~CAddressbookJob();

    int m_4[2];
};

class CDatabaseStartupJob : public CAddressbookJob {
public:
    CDatabaseStartupJob();
    virtual ~CDatabaseStartupJob();
};

class CDownloadToProfileJob : public CAddressbookJob {
public:
    CDownloadToProfileJob();
    virtual ~CDownloadToProfileJob();
};

class CSelectActiveProfileJob : public CAddressbookJob {
public:
    CSelectActiveProfileJob();
    virtual ~CSelectActiveProfileJob();
};

class CDeleteProfileJob : public CAddressbookJob {
public:
    CDeleteProfileJob();
    virtual ~CDeleteProfileJob();

    CTmcIdList m_tmcIdList;
};

class CDeviceConnectedJob : public CAddressbookJob {
public:
    CDeviceConnectedJob();
    virtual ~CDeviceConnectedJob();

    CHBString m_string1;
    CHBString m_string2;
    CHBString m_string3;
};

class CDownloadFinishedJob : public CAddressbookJob {
public:
    CDownloadFinishedJob();
    virtual ~CDownloadFinishedJob();
};

class CDeviceDisconnectedJob : public CAddressbookJob {
public:
    CDeviceDisconnectedJob();
    virtual ~CDeviceDisconnectedJob();
};

class CMoveHomeProfileJob : public CAddressbookJob {
public:
    CMoveHomeProfileJob();
    virtual ~CMoveHomeProfileJob();
};

class CSetMaximumEntriesJob : public CAddressbookJob {
public:
    CSetMaximumEntriesJob();
    virtual ~CSetMaximumEntriesJob();
};

class CSetMaximumCacheSizeJob : public CAddressbookJob {
public:
    CSetMaximumCacheSizeJob();
    virtual ~CSetMaximumCacheSizeJob();
};

#endif
