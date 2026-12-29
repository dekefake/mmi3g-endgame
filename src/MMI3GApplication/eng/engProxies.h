#ifndef ENGPROXIES_H
#define ENGPROXIES_H

#pragma interface
#include "../object/CHBClient.h"
#include "../object/CHBString.h"

class CVerList68 {
public:
    CVerList68();
    ~CVerList68();

    int m_0;
};

class CSGVersionInfoClientProxy : public CHBClient {
public:
    CSGVersionInfoClientProxy();
    virtual ~CSGVersionInfoClientProxy();

    int m_100;
    CVerList68 m_verList68;
};

class CBthsInfo {
public:
    CBthsInfo();
    ~CBthsInfo();

    int m_0[8];
};

class CSPHBthsHmiCtrlProxy : public CHBClient {
public:
    CSPHBthsHmiCtrlProxy();
    virtual ~CSPHBthsHmiCtrlProxy();

    int m_100;
    CBthsInfo m_bthsInfo;
    CHBString m_string;
};

#endif
