#ifndef CMOSTVALUEPROPERTY_H
#define CMOSTVALUEPROPERTY_H

#pragma interface
#include "CHBFunctionProperty.h"
#include "CHBParameterList.h"

class CMostValueProperty : public CHBFunctionProperty {
public:
    CMostValueProperty();
    virtual ~CMostValueProperty();

    int m_224[2];
    CHBParameterList m_parameterList1;
    CHBParameterList m_parameterList2;
    CHBParameterList m_parameterList3;
    CHBParameterList m_parameterList4;
    CHBParameterList m_parameterList5;
};

#endif
