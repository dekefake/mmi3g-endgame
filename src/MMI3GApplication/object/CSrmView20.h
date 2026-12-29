#ifndef CSRMVIEW20_H
#define CSRMVIEW20_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CSrmView20 : public CMostValueProperty {
public:
    CSrmView20();
    virtual ~CSrmView20();

    CHBParaTag m_paraTag;
};

#endif
