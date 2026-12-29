#ifndef CSRMVIEW17_H
#define CSRMVIEW17_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CSrmView17 : public CMostValueProperty {
public:
    CSrmView17();
    virtual ~CSrmView17();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

#endif
