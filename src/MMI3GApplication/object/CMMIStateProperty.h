#ifndef CMMISTATEPROPERTY_H
#define CMMISTATEPROPERTY_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostTextProperty.h"

class CMMIStateProperty : public CMostTextProperty {
public:
    CMMIStateProperty();
    virtual ~CMMIStateProperty();

    int m_224[7];
    CHBParaTag m_paraTag;
};

#endif
