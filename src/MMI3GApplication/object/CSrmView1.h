#ifndef CSRMVIEW1_H
#define CSRMVIEW1_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CSrmView1 : public CMostValueProperty {
public:
    CSrmView1();
    virtual ~CSrmView1();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

#endif
