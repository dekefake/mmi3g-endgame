#ifndef CMOSTSERVICEREQUESTFUNCTION_H
#define CMOSTSERVICEREQUESTFUNCTION_H

#pragma interface
#include "CHBParaBitField.h"
#include "CHBParaTag.h"
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CMostServiceRequestFunction : public CMostValueProperty {
public:
    CMostServiceRequestFunction();
    virtual ~CMostServiceRequestFunction();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CTextBuffer m_textBuffer1;
    CTextBuffer m_textBuffer2;
    CHBParaBitField m_paraBitField;
};

#endif
