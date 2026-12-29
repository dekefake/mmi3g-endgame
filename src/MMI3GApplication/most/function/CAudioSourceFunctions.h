#ifndef CAUDIOSOURCEFUNCTIONS_H
#define CAUDIOSOURCEFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CAudioSourceProperty116 : public CHBLogFuncPropUnclassified {
public:
    CAudioSourceProperty116();
    virtual ~CAudioSourceProperty116();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

#endif
