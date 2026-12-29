#ifndef CSRMVIEW31_H
#define CSRMVIEW31_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CSrmView31 : public CMostValueProperty {
public:
    CSrmView31();
    virtual ~CSrmView31();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

#endif
