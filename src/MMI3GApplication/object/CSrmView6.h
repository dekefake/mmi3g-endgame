#ifndef CSRMVIEW6_H
#define CSRMVIEW6_H

#pragma interface
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CSrmView6 : public CMostValueProperty {
public:
    CSrmView6();
    virtual ~CSrmView6();

    CTextBuffer m_textBuffer;
};

#endif
