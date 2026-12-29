#ifndef CDIAGNOSISPROPERTY_H
#define CDIAGNOSISPROPERTY_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CDiagnosisProperty : public CMostValueProperty {
public:
    CDiagnosisProperty();
    virtual ~CDiagnosisProperty();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

#endif
