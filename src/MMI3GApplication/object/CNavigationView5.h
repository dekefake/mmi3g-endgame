#ifndef CNAVIGATIONVIEW5_H
#define CNAVIGATIONVIEW5_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CNavigationView5 : public CMostValueProperty {
public:
    CNavigationView5();
    virtual ~CNavigationView5();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

#endif
