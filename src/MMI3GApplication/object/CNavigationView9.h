#ifndef CNAVIGATIONVIEW9_H
#define CNAVIGATIONVIEW9_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CNavigationView9 : public CMostValueProperty {
public:
    CNavigationView9();
    virtual ~CNavigationView9();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
};

#endif
