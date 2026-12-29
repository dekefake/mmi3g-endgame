#ifndef CSRMVIEW15_H
#define CSRMVIEW15_H

#pragma interface
#include "CEntryBase.h"
#include "CHBParaString.h"

class CSrmView15 : public CEntryBase {
public:
    CSrmView15();
    virtual ~CSrmView15();

    int m_336;
    CHBParaString m_paraString1;
    int m_360[7];
    CHBParaString m_paraString2;
};

#endif
