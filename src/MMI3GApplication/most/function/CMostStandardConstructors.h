#ifndef CMOSTSTANDARDCONSTRUCTORS_H
#define CMOSTSTANDARDCONSTRUCTORS_H

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"

class CMostStandardMethodfe2 : public CHBLogFuncMethodUnclassified {
public:
    CMostStandardMethodfe2();
    virtual ~CMostStandardMethodfe2();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostStandardMethodfe4 : public CHBLogFuncMethodUnclassified {
public:
    CMostStandardMethodfe4();
    virtual ~CMostStandardMethodfe4();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
