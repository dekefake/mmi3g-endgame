#ifndef CNAVIGATIONVIEW7_H
#define CNAVIGATIONVIEW7_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostTextProperty.h"

class CNavigationView7 : public CMostTextProperty {
public:
    CNavigationView7();
    virtual ~CNavigationView7();

    int m_224[7];
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

#endif
