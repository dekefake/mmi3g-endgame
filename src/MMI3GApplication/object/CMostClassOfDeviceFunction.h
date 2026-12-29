#ifndef CMOSTCLASSOFDEVICEFUNCTION_H
#define CMOSTCLASSOFDEVICEFUNCTION_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CMostClassOfDeviceFunction : public CMostValueProperty {
public:
    CMostClassOfDeviceFunction();
    virtual ~CMostClassOfDeviceFunction();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CTextBuffer m_textBuffer;
};

#endif
