#ifndef CSRMVIEW29_H
#define CSRMVIEW29_H

#pragma interface
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CSrmView29 : public CMostValueProperty {
public:
    CSrmView29();
    virtual ~CSrmView29();

    CTextBuffer m_textBuffer;
};

#endif
