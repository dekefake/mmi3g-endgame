#ifndef CNAVIGATIONVIEW10_H
#define CNAVIGATIONVIEW10_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CNavigationView10 : public CMostValueProperty {
public:
    CNavigationView10();
    virtual ~CNavigationView10();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

#endif
