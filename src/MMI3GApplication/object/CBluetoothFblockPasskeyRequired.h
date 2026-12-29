#ifndef CBLUETOOTHFBLOCKPASSKEYREQUIRED_H
#define CBLUETOOTHFBLOCKPASSKEYREQUIRED_H

#pragma interface
#include "CHBParaString.h"
#include "CHBParaTag.h"
#include "CMostFlagField.h"
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CBluetoothFblockPasskeyRequired : public CMostValueProperty {
public:
    CBluetoothFblockPasskeyRequired();
    virtual ~CBluetoothFblockPasskeyRequired();

    CMostFlagField m_mostFlagField;
    CTextBuffer m_textBuffer;
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaString m_paraString;
};

#endif
