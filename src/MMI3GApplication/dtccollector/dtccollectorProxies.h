#ifndef DTCCOLLECTORPROXIES_H
#define DTCCOLLECTORPROXIES_H

#pragma interface
#include "../object/CHBClient.h"

class CHBErrorData {
public:
    CHBErrorData();
    ~CHBErrorData();

    int m_0;
};

class CSGErrorMemoryCtrlProxy : public CHBClient {
public:
    CSGErrorMemoryCtrlProxy();
    virtual ~CSGErrorMemoryCtrlProxy();

    int m_100[3];
    CHBErrorData m_errorData;
};

class CSGErrorMemoryAppClientProxy : public CHBClient {
public:
    CSGErrorMemoryAppClientProxy();
    virtual ~CSGErrorMemoryAppClientProxy();
};

#endif
