#ifndef CRESOURCEPRIOCONSTRUCTORS_H
#define CRESOURCEPRIOCONSTRUCTORS_H

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CResourcePrioPropertyd82 : public CHBLogFuncPropUnclassified {
public:
    CResourcePrioPropertyd82();
    virtual ~CResourcePrioPropertyd82();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
