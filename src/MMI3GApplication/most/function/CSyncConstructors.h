#ifndef CSYNCCONSTRUCTORS_H
#define CSYNCCONSTRUCTORS_H

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"

class CSyncFunctionFE2 : public CHBLogFuncMethodUnclassified {
public:
    CSyncFunctionFE2();
    virtual ~CSyncFunctionFE2();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CSyncFunctionFE4 : public CHBLogFuncMethodUnclassified {
public:
    CSyncFunctionFE4();
    virtual ~CSyncFunctionFE4();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
