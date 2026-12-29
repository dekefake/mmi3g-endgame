#ifndef CEXTERNALMEDIAPLAYERFUNCTIONS_H
#define CEXTERNALMEDIAPLAYERFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CExternalMediaPlayerProperty104 : public CHBLogFuncPropUnclassified {
public:
    CExternalMediaPlayerProperty104();
    virtual ~CExternalMediaPlayerProperty104();
    virtual void reset();

    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CExternalMediaPlayerProperty202 : public CHBLogFuncPropSingle {
public:
    CExternalMediaPlayerProperty202();
    virtual ~CExternalMediaPlayerProperty202();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CExternalMediaPlayerPropertyc00 : public CHBLogFuncPropRecord {
public:
    CExternalMediaPlayerPropertyc00();
    virtual ~CExternalMediaPlayerPropertyc00();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CExternalMediaPlayerPropertyc02 : public CHBLogFuncPropUnclassified {
public:
    CExternalMediaPlayerPropertyc02();
    virtual ~CExternalMediaPlayerPropertyc02();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaStream m_parameter4;
};

class CExternalMediaPlayerPropertyc04 : public CHBLogFuncPropUnclassified {
public:
    CExternalMediaPlayerPropertyc04();
    virtual ~CExternalMediaPlayerPropertyc04();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaStream m_parameter4;
};

class CExternalMediaPlayerPropertyc06 : public CHBLogFuncPropUnclassified {
public:
    CExternalMediaPlayerPropertyc06();
    virtual ~CExternalMediaPlayerPropertyc06();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaStream m_parameter6;
};

#endif
