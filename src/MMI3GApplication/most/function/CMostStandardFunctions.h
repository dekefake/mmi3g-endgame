#ifndef CMOSTSTANDARDFUNCTIONS_H
#define CMOSTSTANDARDFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CMostStandardProperty100 : public CHBLogFuncPropUnclassified {
public:
    CMostStandardProperty100();
    virtual ~CMostStandardProperty100();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CMostStandardMethod101 : public CHBLogFuncMethodUnclassified {
public:
    CMostStandardMethod101();
    virtual ~CMostStandardMethod101();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CMostStandardMethod102 : public CHBLogFuncMethodUnclassified {
public:
    CMostStandardMethod102();
    virtual ~CMostStandardMethod102();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CMostStandardProperty104 : public CHBLogFuncPropUnclassified {
public:
    CMostStandardProperty104();
    virtual ~CMostStandardProperty104();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
};

class CMostStandardMethod105 : public CHBLogFuncMethodUnclassified {
public:
    CMostStandardMethod105();
    virtual ~CMostStandardMethod105();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CMostStandardMethod106 : public CHBLogFuncMethodUnclassified {
public:
    CMostStandardMethod106();
    virtual ~CMostStandardMethod106();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CMostStandardMethodfe1 : public CHBLogFuncMethodUnclassified {
public:
    CMostStandardMethodfe1();
    virtual ~CMostStandardMethodfe1();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaStream m_parameter5;
};

class CMostStandardMethodfe3 : public CHBLogFuncMethodUnclassified {
public:
    CMostStandardMethodfe3();
    virtual ~CMostStandardMethodfe3();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CMostStandardPropertyfe5 : public CHBLogFuncPropUnclassified {
public:
    CMostStandardPropertyfe5();
    virtual ~CMostStandardPropertyfe5();
    virtual void reset();

    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
};

#endif
