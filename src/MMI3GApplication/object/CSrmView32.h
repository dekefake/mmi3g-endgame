#ifndef CSRMVIEW32_H
#define CSRMVIEW32_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CSrmView32 : public CMostValueProperty {
public:
    CSrmView32();
    virtual ~CSrmView32();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

#endif
