#ifndef CHBLOGFUNCTIONS_H
#define CHBLOGFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncPropDynamicArrayOfRecord.h"
#include "../CHBParaStream.h"
#include "CHBLogFuncProperties.h"

class CHBLogFuncDataChannelList : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CHBLogFuncDataChannelList();
    virtual ~CHBLogFuncDataChannelList();
    virtual void reset();
};

class CHBLogFuncDataChannel : public CHBLogFuncPropUnclassified {
public:
    CHBLogFuncDataChannel();
    virtual ~CHBLogFuncDataChannel();
    virtual void reset();

    CHBParaStream m_parameter;
};

class CHBLogFuncNotificationCheck : public CHBLogFuncPropUnclassified {
public:
    CHBLogFuncNotificationCheck();
    virtual ~CHBLogFuncNotificationCheck();
    virtual void reset();

    CHBParaStream m_parameter;
};

#endif
