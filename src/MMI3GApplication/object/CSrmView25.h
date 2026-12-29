#ifndef CSRMVIEW25_H
#define CSRMVIEW25_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CSrmView25 : public CMostValueProperty {
public:
    CSrmView25();
    virtual ~CSrmView25();

    CHBParaTag m_paraTag;
};

#endif
