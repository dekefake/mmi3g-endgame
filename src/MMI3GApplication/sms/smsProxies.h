#ifndef SMSPROXIES_H
#define SMSPROXIES_H

#pragma interface
#include "../object/CHBClient.h"
#include "../object/CHBString.h"

class CSmsItemList {
public:
    CSmsItemList();
    ~CSmsItemList();

    int m_0;
};

class CSPSmsForBthsProxy : public CHBClient {
public:
    CSPSmsForBthsProxy();
    virtual ~CSPSmsForBthsProxy();

    int m_100[12];
    CHBString m_string1;
    int m_152[4];
    CHBString m_string2;
    CHBString m_string3;
    CSmsItemList m_smsItemList;
};

#endif
