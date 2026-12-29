#ifndef CSELECTIONBASE_H
#define CSELECTIONBASE_H

#pragma interface
#include "CHBFunctionProperty.h"
#include "CHBParameterList.h"

class CSelectionBase : public CHBFunctionProperty {
public:
    CSelectionBase();
    virtual ~CSelectionBase();

    int m_224[3];
    CHBParameterList m_parameterList1;
    CHBParameterList m_parameterList2;
    CHBParameterList m_parameterList3;
    CHBParameterList m_parameterList4;
    CHBParameterList m_parameterList5;
};

#endif
