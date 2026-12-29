#ifndef CPHONEVIEW19_H
#define CPHONEVIEW19_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CPhoneView19 : public CMostValueProperty {
public:
    CPhoneView19();
    virtual ~CPhoneView19();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
    CHBParaTag m_paraTag4;
    CHBParaTag m_paraTag5;
};

#endif
