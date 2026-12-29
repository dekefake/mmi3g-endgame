#ifndef CSRMVIEW21_H
#define CSRMVIEW21_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CSrmView21 : public CMostValueProperty {
public:
    CSrmView21();
    virtual ~CSrmView21();

    CHBParaTag m_paraTag;
};

#endif
