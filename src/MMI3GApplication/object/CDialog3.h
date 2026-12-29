#ifndef CDIALOG3_H
#define CDIALOG3_H

#pragma interface
#include "CHBParaString.h"
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CDialog3 : public CMostValueProperty {
public:
    CDialog3();
    virtual ~CDialog3();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
    CHBParaTag m_paraTag4;
    CHBParaString m_paraString;
};

#endif
