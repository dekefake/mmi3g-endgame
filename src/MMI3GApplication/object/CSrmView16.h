#ifndef CSRMVIEW16_H
#define CSRMVIEW16_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CSrmView16 : public CMostValueProperty {
public:
    CSrmView16();
    virtual ~CSrmView16();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

#endif
