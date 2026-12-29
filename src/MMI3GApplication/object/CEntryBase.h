#ifndef CENTRYBASE_H
#define CENTRYBASE_H

#pragma interface
#include "CHBFunctionProperty.h"
#include "CHBParameterList.h"

class CEntryBase : public CHBFunctionProperty {
public:
    CEntryBase();
    virtual ~CEntryBase();

    int m_224[3];
    CHBParameterList m_parameterList1;
    CHBParameterList m_parameterList2;
    CHBParameterList m_parameterList3;
    CHBParameterList m_parameterList4;
    CHBParameterList m_parameterList5;
};

#endif
