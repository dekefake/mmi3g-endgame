#ifndef CMOSTCONSTRUCTORS_H
#define CMOSTCONSTRUCTORS_H

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"

class CMostMethod115 : public CHBLogFuncMethodUnclassified {
public:
    CMostMethod115();
    virtual ~CMostMethod115();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
