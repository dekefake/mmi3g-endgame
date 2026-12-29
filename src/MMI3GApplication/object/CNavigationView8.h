#ifndef CNAVIGATIONVIEW8_H
#define CNAVIGATIONVIEW8_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CNavigationView8 : public CMostValueProperty {
public:
    CNavigationView8();
    virtual ~CNavigationView8();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
    CHBParaTag m_paraTag4;
    CTextBuffer m_textBuffer1;
    CTextBuffer m_textBuffer2;
};

#endif
