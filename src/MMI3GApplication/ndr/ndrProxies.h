#ifndef NDRPROXIES_H
#define NDRPROXIES_H

#pragma interface
#include "CHBProxyBase.h"
#include "CHBString.h"

class CNdrMessage {
public:
    CNdrMessage();
    ~CNdrMessage();

    int m_0;
};

class CNdrServiceProxy : public CHBProxyBase {
public:
    CNdrServiceProxy();
    virtual ~CNdrServiceProxy();

    int m_100;
    CNdrMessage m_ndrMessage;
};

class CNdrServiceClientProxy : public CHBProxyBase {
public:
    CNdrServiceClientProxy();
    virtual ~CNdrServiceClientProxy();
};

class CHBDmsAdministrationProxy : public CHBProxyBase {
public:
    CHBDmsAdministrationProxy();
    virtual ~CHBDmsAdministrationProxy();

    int m_100[8];
    CHBString m_string1;
    int m_136[2];
    CHBString m_string2;
};

#endif
