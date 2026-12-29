#ifndef CMICROPHONEFUNCTIONS_H
#define CMICROPHONEFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CMicrophoneFunction113 : public CHBLogFuncPropUnclassified {
public:
    CMicrophoneFunction113();
    virtual ~CMicrophoneFunction113();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaBool m_parameter2;
};

class CMicrophoneFunctionc00 : public CHBLogFuncMethodUnclassified {
public:
    CMicrophoneFunctionc00();
    virtual ~CMicrophoneFunctionc00();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CMicrophoneFunctionc21 : public CHBLogFuncPropUnclassified {
public:
    CMicrophoneFunctionc21();
    virtual ~CMicrophoneFunctionc21();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

#endif
