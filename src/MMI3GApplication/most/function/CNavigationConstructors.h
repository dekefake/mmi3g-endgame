#ifndef CNAVIGATIONCONSTRUCTORS_H
#define CNAVIGATIONCONSTRUCTORS_H

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CNavigationPropertyc42 : public CHBLogFuncPropUnclassified {
public:
    CNavigationPropertyc42();
    virtual ~CNavigationPropertyc42();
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
    CHBParaTag m_parameter10;
    CHBParaTag m_parameter11;
};

class CNavigationPropertyf46 : public CHBLogFuncPropUnclassified {
public:
    CNavigationPropertyf46();
    virtual ~CNavigationPropertyf46();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaBool m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
    CHBParaTag m_parameter9;
    CHBParaStream m_parameter10;
};

class CNavigationMethodfa8 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationMethodfa8();
    virtual ~CNavigationMethodfa8();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CNavigationPropertyfa7 : public CHBLogFuncPropUnclassified {
public:
    CNavigationPropertyfa7();
    virtual ~CNavigationPropertyfa7();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CNavigationPropertyf71 : public CHBLogFuncPropUnclassified {
public:
    CNavigationPropertyf71();
    virtual ~CNavigationPropertyf71();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
