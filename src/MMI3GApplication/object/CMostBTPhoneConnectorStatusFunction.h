#ifndef CMOSTBTPHONECONNECTORSTATUSFUNCTION_H
#define CMOSTBTPHONECONNECTORSTATUSFUNCTION_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CMostBTPhoneConnectorStatusFunction : public CMostValueProperty {
public:
    CMostBTPhoneConnectorStatusFunction();
    virtual ~CMostBTPhoneConnectorStatusFunction();

    CTextBuffer m_textBuffer1;
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CTextBuffer m_textBuffer2;
};

#endif
