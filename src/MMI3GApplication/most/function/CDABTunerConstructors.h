#ifndef CDABTUNERCONSTRUCTORS_H
#define CDABTUNERCONSTRUCTORS_H

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CDABTunerProperty400 : public CHBLogFuncPropUnclassified {
public:
    CDABTunerProperty400();
    virtual ~CDABTunerProperty400();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
