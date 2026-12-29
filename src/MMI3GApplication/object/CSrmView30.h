#ifndef CSRMVIEW30_H
#define CSRMVIEW30_H

#pragma interface
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CSrmView30 : public CMostValueProperty {
public:
    CSrmView30();
    virtual ~CSrmView30();

    CTextBuffer m_textBuffer;
};

#endif
