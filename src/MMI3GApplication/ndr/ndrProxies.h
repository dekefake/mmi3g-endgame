#ifndef NDRPROXIES_H
#define NDRPROXIES_H

#pragma interface
#include "../object/CHBClient.h"
#include "../object/CHBString.h"

class CNdrMessage {
public:
    CNdrMessage();
    ~CNdrMessage();

    int m_0;
};

class CNdrServiceProxy : public CHBClient {
public:
    CNdrServiceProxy();
    virtual ~CNdrServiceProxy();

    int m_100;
    CNdrMessage m_ndrMessage;
};

class CNdrServiceClientProxy : public CHBClient {
public:
    CNdrServiceClientProxy();
    virtual ~CNdrServiceClientProxy();
};

class CHBDmsAdministrationProxy : public CHBClient {
public:
    CHBDmsAdministrationProxy();
    virtual ~CHBDmsAdministrationProxy();

    int m_100[8];
    CHBString m_string1;
    int m_136[2];
    CHBString m_string2;
};

#endif
