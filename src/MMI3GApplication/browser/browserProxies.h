#ifndef BROWSERPROXIES_H
#define BROWSERPROXIES_H

#pragma interface
#include "../object/CBrowserHttpStatus.h"
#include "../object/CBrowserSerializable.h"
#include "CHBProxyBase.h"
#include "CHBString.h"

class CSGBrowserListenerProxy : public CHBProxyBase {
public:
    CSGBrowserListenerProxy();
    virtual ~CSGBrowserListenerProxy();

    int m_100[14];
    CHBString m_string1;
    CHBString m_string2;
    CHBString m_string3;
};

class CSGBrowserProxy : public CHBProxyBase {
public:
    CSGBrowserProxy();
    virtual ~CSGBrowserProxy();

    CBrowserSerializable m_browserSerializable;
    CBrowserHttpStatus m_browserHttpStatus;
    CHBString m_string1;
    CHBString m_string2;
};

#endif
