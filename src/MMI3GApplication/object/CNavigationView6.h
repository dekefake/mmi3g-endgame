#ifndef CNAVIGATIONVIEW6_H
#define CNAVIGATIONVIEW6_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CNavigationView6 : public CMostValueProperty {
public:
    CNavigationView6();
    virtual ~CNavigationView6();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
};

#endif
