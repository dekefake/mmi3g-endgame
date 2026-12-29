#ifndef CHBLOGFUNCPROPERTY_H
#define CHBLOGFUNCPROPERTY_H

#pragma interface
#include "CHBLogFuncBase.h"
#include "CHBParameterList.h"
#include "CHBParameterMask.h"

class CHBLogFuncProperty : public CHBLogFuncBase {
public:
    CHBLogFuncProperty();
    virtual ~CHBLogFuncProperty();

    int m_224[3];
    CHBParameterList m_parameterList1;
    CHBParameterList m_parameterList2;
    CHBParameterList m_parameterList3;
    CHBParameterList m_parameterList4;
    CHBParameterList m_parameterList5;
    CHBParameterList m_parameterList6;
    CHBParameterList m_parameterList7;
    CHBParameterMask m_parameterMask1;
    CHBParameterMask m_parameterMask2;
    CHBParameterMask m_parameterMask3;
    CHBParameterMask m_parameterMask4;
};

#endif
