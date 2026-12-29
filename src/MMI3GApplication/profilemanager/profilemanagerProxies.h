#ifndef PROFILEMANAGERPROXIES_H
#define PROFILEMANAGERPROXIES_H

#pragma interface
#include "../object/CHBClient.h"

class CProfileSizeList {
public:
    CProfileSizeList();
    ~CProfileSizeList();

    int m_0;
};

class CSPProfMgrBTHSProxy : public CHBClient {
public:
    CSPProfMgrBTHSProxy();
    virtual ~CSPProfMgrBTHSProxy();

    int m_100[3];
    CProfileSizeList m_profileSizeList;
};

class CSPProfMgrEngineeringProxy : public CHBClient {
public:
    CSPProfMgrEngineeringProxy();
    virtual ~CSPProfMgrEngineeringProxy();
};

#endif
