#ifndef CAVSOURCEFUNCTIONS_H
#define CAVSOURCEFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CAvSourceMethod103 : public CHBLogFuncMethodUnclassified {
public:
    CAvSourceMethod103();
    virtual ~CAvSourceMethod103();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CAvSourceProperty116 : public CHBLogFuncPropUnclassified {
public:
    CAvSourceProperty116();
    virtual ~CAvSourceProperty116();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CAvSourceProperty200 : public CHBLogFuncPropUnclassified {
public:
    CAvSourceProperty200();
    virtual ~CAvSourceProperty200();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
};

class CAvSourceProperty202 : public CHBLogFuncPropUnclassified {
public:
    CAvSourceProperty202();
    virtual ~CAvSourceProperty202();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

#endif
