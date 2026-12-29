#ifndef CCARSERVICEFUNCTIONS_H
#define CCARSERVICEFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CCarServicePropertyc0a : public CHBLogFuncPropUnclassified {
public:
    CCarServicePropertyc0a();
    virtual ~CCarServicePropertyc0a();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
    CHBParaTag m_parameter9;
};

class CCarServicePropertyc1d : public CHBLogFuncPropUnclassified {
public:
    CCarServicePropertyc1d();
    virtual ~CCarServicePropertyc1d();
    virtual void reset();

    CHBParaStream m_parameter;
};

class CCarServicePropertyc0d : public CHBLogFuncPropUnclassified {
public:
    CCarServicePropertyc0d();
    virtual ~CCarServicePropertyc0d();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CCarServicePropertyc0e : public CHBLogFuncPropUnclassified {
public:
    CCarServicePropertyc0e();
    virtual ~CCarServicePropertyc0e();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CCarServicePropertyc10 : public CHBLogFuncPropUnclassified {
public:
    CCarServicePropertyc10();
    virtual ~CCarServicePropertyc10();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CCarServicePropertyc11 : public CHBLogFuncPropUnclassified {
public:
    CCarServicePropertyc11();
    virtual ~CCarServicePropertyc11();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CCarServicePropertyc12 : public CHBLogFuncPropUnclassified {
public:
    CCarServicePropertyc12();
    virtual ~CCarServicePropertyc12();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaBool m_parameter2;
    CHBParaBool m_parameter3;
    CHBParaBool m_parameter4;
    CHBParaBool m_parameter5;
    CHBParaBool m_parameter6;
    CHBParaBool m_parameter7;
    CHBParaBool m_parameter8;
    CHBParaBool m_parameter9;
    CHBParaTag m_parameter10;
    CHBParaBool m_parameter11;
    CHBParaBool m_parameter12;
    CHBParaBool m_parameter13;
    CHBParaBool m_parameter14;
    CHBParaBool m_parameter15;
};

class CCarServicePropertyc33 : public CHBLogFuncPropUnclassified {
public:
    CCarServicePropertyc33();
    virtual ~CCarServicePropertyc33();
    virtual void reset();

    CHBParaStream m_parameter;
};

class CCarServicePropertyc34 : public CHBLogFuncPropUnclassified {
public:
    CCarServicePropertyc34();
    virtual ~CCarServicePropertyc34();
    virtual void reset();

    CHBParaStream m_parameter;
};

class CCarServicePropertyc37 : public CHBLogFuncPropUnclassified {
public:
    CCarServicePropertyc37();
    virtual ~CCarServicePropertyc37();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

#endif
