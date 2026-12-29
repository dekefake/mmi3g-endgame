#ifndef CHBLOGCONSTRUCTORS_H
#define CHBLOGCONSTRUCTORS_H

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CHBLogFuncProperty010 : public CHBLogFuncPropUnclassified {
public:
    CHBLogFuncProperty010();
    virtual ~CHBLogFuncProperty010();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
