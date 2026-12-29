#ifndef CTVCONSTRUCTORS_H
#define CTVCONSTRUCTORS_H

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CTVFunctiond30 : public CHBLogFuncPropUnclassified {
public:
    CTVFunctiond30();
    virtual ~CTVFunctiond30();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CTVFunctiond32 : public CHBLogFuncPropUnclassified {
public:
    CTVFunctiond32();
    virtual ~CTVFunctiond32();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
