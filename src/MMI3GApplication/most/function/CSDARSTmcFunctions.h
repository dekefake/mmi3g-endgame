#ifndef CSDARSTMCFUNCTIONS_H
#define CSDARSTMCFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBLogFuncPropDynamicArrayOfRecord.h"
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CSDARSTmcProperty215 : public CHBLogFuncPropSingle {
public:
    CSDARSTmcProperty215();
    virtual ~CSDARSTmcProperty215();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CSDARSTmcMethod802 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTmcMethod802();
    virtual ~CSDARSTmcMethod802();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CSDARSTmcMethod881 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTmcMethod881();
    virtual ~CSDARSTmcMethod881();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
};

class CSDARSTmcProperty882 : public CHBLogFuncPropUnclassified {
public:
    CSDARSTmcProperty882();
    virtual ~CSDARSTmcProperty882();
    virtual void reset();

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
};

class CSDARSTmcMethod883 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTmcMethod883();
    virtual ~CSDARSTmcMethod883();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaStream m_parameter4;
};

class CSDARSTmcSequenceF51 : public CHBLogFuncPropRecord {
public:
    CSDARSTmcSequenceF51();
    virtual ~CSDARSTmcSequenceF51();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
};

class CSDARSTmcMethodfa0 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTmcMethodfa0();
    virtual ~CSDARSTmcMethodfa0();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CSDARSTmcPropertyeee : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CSDARSTmcPropertyeee();
    virtual ~CSDARSTmcPropertyeee();
    virtual void reset();
};

#endif
