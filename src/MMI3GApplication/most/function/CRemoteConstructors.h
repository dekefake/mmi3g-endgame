#ifndef CREMOTECONSTRUCTORS_H
#define CREMOTECONSTRUCTORS_H

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CRemoteProperty200 : public CHBLogFuncPropUnclassified {
public:
    CRemoteProperty200();
    virtual ~CRemoteProperty200();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CRemoteProperty461 : public CHBLogFuncPropUnclassified {
public:
    CRemoteProperty461();
    virtual ~CRemoteProperty461();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CRemotePropertyCFF : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyCFF();
    virtual ~CRemotePropertyCFF();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CRemotePropertyE00 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyE00();
    virtual ~CRemotePropertyE00();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CRemotePropertyF33 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF33();
    virtual ~CRemotePropertyF33();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CRemotePropertyF34 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF34();
    virtual ~CRemotePropertyF34();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
