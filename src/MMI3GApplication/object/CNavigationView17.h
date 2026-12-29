#ifndef CNAVIGATIONVIEW17_H
#define CNAVIGATIONVIEW17_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CNavigationView17 : public CMostValueProperty {
public:
    CNavigationView17();
    virtual ~CNavigationView17();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CTextBuffer m_textBuffer;
    CHBParaTag m_paraTag3;
    CHBParaTag m_paraTag4;
};

#endif
