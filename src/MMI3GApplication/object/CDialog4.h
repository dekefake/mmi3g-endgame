#ifndef CDIALOG4_H
#define CDIALOG4_H

#pragma interface
#include "CHBParaString.h"
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CDialog4 : public CMostValueProperty {
public:
    CDialog4();
    virtual ~CDialog4();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
    CHBParaString m_paraString;
};

#endif
