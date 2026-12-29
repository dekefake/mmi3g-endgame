#ifndef CSRMVIEW12_H
#define CSRMVIEW12_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CSrmView12 : public CMostValueProperty {
public:
    CSrmView12();
    virtual ~CSrmView12();

    CHBParaTag m_paraTag;
};

#endif
