#ifndef CDIALOG16_H
#define CDIALOG16_H

#pragma interface
#include "CHBParaString.h"
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CDialog16 : public CMostValueProperty {
public:
    CDialog16();
    virtual ~CDialog16();

    CHBParaString m_paraString1;
    int m_352[7];
    CHBParaTag m_paraTag1;
    CHBParaString m_paraString2;
    int m_424[7];
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
    CHBParaString m_paraString3;
    int m_520[7];
    CHBParaString m_paraString4;
    int m_568[7];
    CHBParaString m_paraString5;
};

#endif
