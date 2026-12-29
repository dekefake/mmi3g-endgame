#ifndef CSRMVIEW14_H
#define CSRMVIEW14_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CSrmView14 : public CMostValueProperty {
public:
    CSrmView14();
    virtual ~CSrmView14();

    CHBParaTag m_paraTag;
    CTextBuffer m_textBuffer;
};

#endif
