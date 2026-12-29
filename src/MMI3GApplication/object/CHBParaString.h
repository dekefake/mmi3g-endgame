#ifndef CHBPARASTRING_H
#define CHBPARASTRING_H

#pragma interface
#include "CHBParameter.h"
#include "CHBString.h"

class CHBParaString : public CHBParameter {
public:
    CHBParaString();
    virtual ~CHBParaString();

    CHBString m_string1;
    CHBString m_string2;
};

#endif
