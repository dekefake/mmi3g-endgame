#ifndef CMOSTCOMMONFUNCTION100_H
#define CMOSTCOMMONFUNCTION100_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CMostCommonFunction100 : public CMostValueProperty {
public:
    CMostCommonFunction100();
    virtual ~CMostCommonFunction100();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CTextBuffer m_textBuffer;
};

#endif
