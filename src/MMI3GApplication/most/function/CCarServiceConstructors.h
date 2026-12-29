#ifndef CCARSERVICECONSTRUCTORS_H
#define CCARSERVICECONSTRUCTORS_H

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CCarServicePropertyc0c : public CHBLogFuncPropUnclassified {
public:
    CCarServicePropertyc0c();
    virtual ~CCarServicePropertyc0c();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
