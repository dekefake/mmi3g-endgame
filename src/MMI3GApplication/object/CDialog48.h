#ifndef CDIALOG48_H
#define CDIALOG48_H

#pragma interface
#include "CHBParaString.h"
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CDialog48 : public CMostValueProperty {
public:
    CDialog48();
    virtual ~CDialog48();

    CHBParaTag m_paraTag1;
    CHBParaString m_paraString;
    int m_376[7];
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
    CHBParaTag m_paraTag4;
};

#endif
