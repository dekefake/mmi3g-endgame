#ifndef CHBPARABOOL_H
#define CHBPARABOOL_H

#pragma interface
#include "../CHBParameter.h"

class CHBParaBool : public CHBParameter {
public:
    CHBParaBool(int value);
    virtual ~CHBParaBool();

    int m_value;
    int m_setValue;
};

#endif
