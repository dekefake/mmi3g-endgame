#ifndef CSDARSTUNERCONSTRUCTORS_H
#define CSDARSTUNERCONSTRUCTORS_H

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"

class CSDARSTunerMethodf50 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTunerMethodf50();
    virtual ~CSDARSTunerMethodf50();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
