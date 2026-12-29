#ifndef CRPMJOBSTATEFUNCTION_H
#define CRPMJOBSTATEFUNCTION_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CRPMJobStateFunction : public CMostValueProperty {
public:
    CRPMJobStateFunction();
    virtual ~CRPMJobStateFunction();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

#endif
