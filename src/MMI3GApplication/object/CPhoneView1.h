#ifndef CPHONEVIEW1_H
#define CPHONEVIEW1_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CPhoneView1 : public CMostValueProperty {
public:
    CPhoneView1();
    virtual ~CPhoneView1();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CTextBuffer m_textBuffer;
};

#endif
