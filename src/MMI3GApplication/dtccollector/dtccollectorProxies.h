#ifndef DTCCOLLECTORPROXIES_H
#define DTCCOLLECTORPROXIES_H

#pragma interface
#include "CHBProxyBase.h"

class CHBErrorData {
public:
    CHBErrorData();
    ~CHBErrorData();

    int m_0;
};

class CSGErrorMemoryCtrlProxy : public CHBProxyBase {
public:
    CSGErrorMemoryCtrlProxy();
    virtual ~CSGErrorMemoryCtrlProxy();

    int m_100[3];
    CHBErrorData m_errorData;
};

class CSGErrorMemoryAppClientProxy : public CHBProxyBase {
public:
    CSGErrorMemoryAppClientProxy();
    virtual ~CSGErrorMemoryAppClientProxy();
};

#endif
