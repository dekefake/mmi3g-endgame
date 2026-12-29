#ifndef CHBFUNCTIONPROPERTY_H
#define CHBFUNCTIONPROPERTY_H

#pragma interface
#include "CHBFunctionBase.h"
#include "CHBParameterList.h"
#include "CHBParameterMask.h"
#include "CPersistenceIntArray.h"

class CHBFunctionProperty : public CHBFunctionBase {
public:
    CHBFunctionProperty();
    virtual ~CHBFunctionProperty();

    CHBParameterList m_parameterList1;
    CHBParameterList m_parameterList2;
    CHBParameterMask m_parameterMask;
    int m_192[4];
    CPersistenceIntArray m_persistenceIntArray;
};

#endif
