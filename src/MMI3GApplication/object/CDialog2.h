#ifndef CDIALOG2_H
#define CDIALOG2_H

#pragma interface
#include "CHBParaString.h"
#include "CHBParaTag.h"
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CDialog2 : public CMostValueProperty {
public:
    CDialog2();
    virtual ~CDialog2();

    CTextBuffer m_textBuffer;
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
    CHBParaTag m_paraTag4;
    CHBParaTag m_paraTag5;
    CHBParaTag m_paraTag6;
    CHBParaString m_paraString;
    int m_564[7];
    CHBParaTag m_paraTag7;
};

#endif
