#ifndef CRACCONSTRUCTORS_H
#define CRACCONSTRUCTORS_H

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CRACFunctioncff : public CHBLogFuncPropUnclassified {
public:
    CRACFunctioncff();
    virtual ~CRACFunctioncff();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CRACFunctione00 : public CHBLogFuncPropUnclassified {
public:
    CRACFunctione00();
    virtual ~CRACFunctione00();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
