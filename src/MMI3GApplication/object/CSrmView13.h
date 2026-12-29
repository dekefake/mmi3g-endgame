#ifndef CSRMVIEW13_H
#define CSRMVIEW13_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CSrmView13 : public CMostValueProperty {
public:
    CSrmView13();
    virtual ~CSrmView13();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
};

#endif
