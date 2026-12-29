#ifndef CNAVIGATIONVIEW12_H
#define CNAVIGATIONVIEW12_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CNavigationView12 : public CMostValueProperty {
public:
    CNavigationView12();
    virtual ~CNavigationView12();

    CHBParaTag m_paraTag;
};

#endif
