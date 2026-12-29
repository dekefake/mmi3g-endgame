#ifndef CSYSTEMSTATEPROPERTY_H
#define CSYSTEMSTATEPROPERTY_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostTextProperty.h"

class CSystemStateProperty : public CMostTextProperty {
public:
    CSystemStateProperty();
    virtual ~CSystemStateProperty();

    int m_224[7];
    CHBParaTag m_paraTag;
};

#endif
