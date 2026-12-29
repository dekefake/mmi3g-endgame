#ifndef TELEPHONYOBJECTS_H
#define TELEPHONYOBJECTS_H

#pragma interface
#include "../object/CHBString.h"

class CSGTelephonyNotificationListener {
public:
    CSGTelephonyNotificationListener();
    virtual ~CSGTelephonyNotificationListener();
};

class CTelephonyTestClient : public CSGTelephonyNotificationListener {
public:
    CTelephonyTestClient();
    virtual ~CTelephonyTestClient();
};

class CPhonebookDownloadCtrlActionHandlerImplBase {
public:
    CPhonebookDownloadCtrlActionHandlerImplBase();
    virtual ~CPhonebookDownloadCtrlActionHandlerImplBase();

    int m_4[2];
};

class CPhonebookDownloadCtrlActionHandlerImpl : public CPhonebookDownloadCtrlActionHandlerImplBase {
public:
    CPhonebookDownloadCtrlActionHandlerImpl();
    virtual ~CPhonebookDownloadCtrlActionHandlerImpl();

    CHBString m_string;
};

#endif
