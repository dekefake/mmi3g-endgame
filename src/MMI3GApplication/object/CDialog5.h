#ifndef CDIALOG5_H
#define CDIALOG5_H

#pragma interface
#include "CHBParaString.h"
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CDialog5 : public CMostValueProperty {
public:
    CDialog5();
    virtual ~CDialog5();

    CHBParaString m_paraString;
    int m_352[7];
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
};

#endif
