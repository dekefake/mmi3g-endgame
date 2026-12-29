#ifndef CNAVIGATIONVIEW3_H
#define CNAVIGATIONVIEW3_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CNavigationView3 : public CMostValueProperty {
public:
    CNavigationView3();
    virtual ~CNavigationView3();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

#endif
