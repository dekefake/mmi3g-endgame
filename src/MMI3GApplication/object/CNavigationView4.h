#ifndef CNAVIGATIONVIEW4_H
#define CNAVIGATIONVIEW4_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostTextProperty.h"

class CNavigationView4 : public CMostTextProperty {
public:
    CNavigationView4();
    virtual ~CNavigationView4();

    int m_224[7];
    CHBParaTag m_paraTag;
};

#endif
