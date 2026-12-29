#ifndef BROWSERSTUBS_H
#define BROWSERSTUBS_H

#pragma interface
#include "../object/CBrowserHttpStatus.h"
#include "../object/CBrowserSerializable.h"
#include "../object/CHBStubBase.h"

class CSGBrowserListenerStub : public CHBStubBase {
public:
    CSGBrowserListenerStub();
    virtual ~CSGBrowserListenerStub();
};

class CSGBrowser : public CHBStubBase {
public:
    CSGBrowser();
    virtual ~CSGBrowser();

    CBrowserSerializable m_browserSerializable;
    CBrowserHttpStatus m_browserHttpStatus;
};

#endif
