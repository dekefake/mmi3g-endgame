#ifndef CMOSTBLUETOOTHADDRESSFUNCTION_H
#define CMOSTBLUETOOTHADDRESSFUNCTION_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CMostBluetoothAddressFunction : public CMostValueProperty {
public:
    CMostBluetoothAddressFunction();
    virtual ~CMostBluetoothAddressFunction();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CTextBuffer m_textBuffer;
};

#endif
