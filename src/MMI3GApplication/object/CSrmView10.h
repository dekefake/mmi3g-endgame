#ifndef CSRMVIEW10_H
#define CSRMVIEW10_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CSrmView10 : public CMostValueProperty {
public:
    CSrmView10();
    virtual ~CSrmView10();

    CHBParaTag m_paraTag;
};

#endif
