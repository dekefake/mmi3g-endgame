#ifndef ADDRESSBOOKTASKS_H
#define ADDRESSBOOKTASKS_H

#pragma interface
#include "../object/CAddressbookTask.h"
#include "../object/CAddressbookTaskBase.h"
#include "../object/CHBSqlStringList.h"
#include "../object/CTmcIdList.h"
#include "../object/SABEntry.h"
#include "../object/SAIdList.h"

class CAdbStartupAction : public CAddressbookTaskBase {
public:
    CAdbStartupAction();
    virtual ~CAdbStartupAction();
};

class CCarRefTaskA : public CAddressbookTaskBase {
public:
    CCarRefTaskA();
    virtual ~CCarRefTaskA();

    SABEntry m_sabEntry;
};

class CAdbGetEntryAction : public CAddressbookTaskBase {
public:
    CAdbGetEntryAction();
    virtual ~CAdbGetEntryAction();
};

class CCarKeyTask : public CAddressbookTaskBase {
public:
    CCarKeyTask();
    virtual ~CCarKeyTask();

    SABEntry m_sabEntry;
};

class CAdbDeleteEntryAction : public CAddressbookTaskBase {
public:
    CAdbDeleteEntryAction();
    virtual ~CAdbDeleteEntryAction();
};

class CCarPairList : public CAddressbookTaskBase {
public:
    CCarPairList();
    virtual ~CCarPairList();

    SAIdList m_saIdList;
};

class CCarValueTask : public CAddressbookTaskBase {
public:
    CCarValueTask();
    virtual ~CCarValueTask();

    SAIdList m_saIdList;
};

class CCarIntTaskA : public CAddressbookTaskBase {
public:
    CCarIntTaskA();
    virtual ~CCarIntTaskA();
};

class CCarStringList : public CAddressbookTaskBase {
public:
    CCarStringList();
    virtual ~CCarStringList();

    CHBSqlStringList m_sqlStringList;
};

class CCarInitTask : public CAddressbookTaskBase {
public:
    CCarInitTask();
    virtual ~CCarInitTask();
};

class CCarArgTask : public CAddressbookTaskBase {
public:
    CCarArgTask();
    virtual ~CCarArgTask();

    CTmcIdList m_tmcIdList;
};

class CCarIntTaskB : public CAddressbookTaskBase {
public:
    CCarIntTaskB();
    virtual ~CCarIntTaskB();
};

#endif
