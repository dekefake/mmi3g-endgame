#ifndef CCARCDEFCONSTRUCTORS_H
#define CCARCDEFCONSTRUCTORS_H

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CCarCDEFFunction431 : public CHBLogFuncPropUnclassified {
public:
    CCarCDEFFunction431();
    virtual ~CCarCDEFFunction431();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaBool m_parameter3;
    CHBParaBool m_parameter4;
    CHBParaBool m_parameter5;
    CHBParaBool m_parameter6;
    CHBParaBool m_parameter7;
    CHBParaBool m_parameter8;
    CHBParaBool m_parameter9;
    CHBParaBool m_parameter10;
    CHBParaBool m_parameter11;
};

class CCarCDEFFunction491 : public CHBLogFuncPropUnclassified {
public:
    CCarCDEFFunction491();
    virtual ~CCarCDEFFunction491();
    virtual void reset();

    CHBParaBool m_parameter1;
    CHBParaBool m_parameter2;
    CHBParaBool m_parameter3;
};

class CCarCDEFFunction501 : public CHBLogFuncPropUnclassified {
public:
    CCarCDEFFunction501();
    virtual ~CCarCDEFFunction501();
    virtual void reset();

    CHBParaBool m_parameter1;
    CHBParaBool m_parameter2;
    CHBParaBool m_parameter3;
    CHBParaBool m_parameter4;
    CHBParaBool m_parameter5;
    CHBParaBool m_parameter6;
    CHBParaBool m_parameter7;
    CHBParaBool m_parameter8;
    CHBParaBool m_parameter9;
    CHBParaBool m_parameter10;
    CHBParaBool m_parameter11;
};

class CCarCDEFFunction503 : public CHBLogFuncMethodUnclassified {
public:
    CCarCDEFFunction503();
    virtual ~CCarCDEFFunction503();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CCarCDEFFunction520 : public CHBLogFuncPropUnclassified {
public:
    CCarCDEFFunction520();
    virtual ~CCarCDEFFunction520();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
