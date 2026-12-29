#ifndef CSRMVIEW8_H
#define CSRMVIEW8_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CSrmView8 : public CMostValueProperty {
public:
    CSrmView8();
    virtual ~CSrmView8();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

#endif
