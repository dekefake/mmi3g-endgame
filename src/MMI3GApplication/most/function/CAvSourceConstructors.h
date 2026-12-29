#ifndef CAVSOURCECONSTRUCTORS_H
#define CAVSOURCECONSTRUCTORS_H

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CAvSourceProperty201 : public CHBLogFuncPropSingle {
public:
    CAvSourceProperty201();
    virtual ~CAvSourceProperty201();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
