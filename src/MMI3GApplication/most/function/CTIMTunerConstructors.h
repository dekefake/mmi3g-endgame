#ifndef CTIMTUNERCONSTRUCTORS_H
#define CTIMTUNERCONSTRUCTORS_H

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"

class CTIMTunerMethod202 : public CHBLogFuncMethodUnclassified {
public:
    CTIMTunerMethod202();
    virtual ~CTIMTunerMethod202();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
