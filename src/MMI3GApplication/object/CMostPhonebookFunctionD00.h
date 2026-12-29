#ifndef CMOSTPHONEBOOKFUNCTIOND00_H
#define CMOSTPHONEBOOKFUNCTIOND00_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CMostPhonebookFunctionD00 : public CMostValueProperty {
public:
    CMostPhonebookFunctionD00();
    virtual ~CMostPhonebookFunctionD00();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
    CHBParaTag m_paraTag4;
};

#endif
