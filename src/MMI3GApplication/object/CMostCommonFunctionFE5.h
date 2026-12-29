#ifndef CMOSTCOMMONFUNCTIONFE5_H
#define CMOSTCOMMONFUNCTIONFE5_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CMostCommonFunctionFE5 : public CMostValueProperty {
public:
    CMostCommonFunctionFE5();
    virtual ~CMostCommonFunctionFE5();

    CTextBuffer m_textBuffer;
    CHBParaTag m_paraTag;
};

#endif
