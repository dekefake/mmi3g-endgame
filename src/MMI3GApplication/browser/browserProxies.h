#ifndef BROWSERPROXIES_H
#define BROWSERPROXIES_H

#pragma interface
#include "../object/CBrowserHttpStatus.h"
#include "../object/CBrowserSerializable.h"
#include "../object/CHBClient.h"
#include "../object/CHBString.h"

class CSGBrowserListenerProxy : public CHBClient {
public:
    CSGBrowserListenerProxy();
    virtual ~CSGBrowserListenerProxy();

    int m_100[14];
    CHBString m_string1;
    CHBString m_string2;
    CHBString m_string3;
};

class CSGBrowserProxy : public CHBClient {
public:
    CSGBrowserProxy();
    virtual ~CSGBrowserProxy();

    CBrowserSerializable m_browserSerializable;
    CBrowserHttpStatus m_browserHttpStatus;
    CHBString m_string1;
    CHBString m_string2;
};

#endif
