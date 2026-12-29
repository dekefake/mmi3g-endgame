#ifndef CNAVIGATIONVIEW15_H
#define CNAVIGATIONVIEW15_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CNavigationView15 : public CMostValueProperty {
public:
    CNavigationView15();
    virtual ~CNavigationView15();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
};

#endif
