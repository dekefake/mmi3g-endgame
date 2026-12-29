#ifndef CSRMVIEW5_H
#define CSRMVIEW5_H

#pragma interface
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CSrmView5 : public CMostValueProperty {
public:
    CSrmView5();
    virtual ~CSrmView5();

    CTextBuffer m_textBuffer1;
    CTextBuffer m_textBuffer2;
};

#endif
