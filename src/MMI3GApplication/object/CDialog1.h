#ifndef CDIALOG1_H
#define CDIALOG1_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CDialog1 : public CMostValueProperty {
public:
    CDialog1();
    virtual ~CDialog1();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CTextBuffer m_textBuffer1;
    CHBParaTag m_paraTag3;
    CHBParaTag m_paraTag4;
    CHBParaTag m_paraTag5;
    CTextBuffer m_textBuffer2;
};

#endif
