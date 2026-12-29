#ifndef CNAVIGATIONVIEW16_H
#define CNAVIGATIONVIEW16_H

#pragma interface
#include "CHBParaString.h"
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CNavigationView16 : public CMostValueProperty {
public:
    CNavigationView16();
    virtual ~CNavigationView16();

    CHBParaTag m_paraTag;
    CHBParaString m_paraString;
};

#endif
