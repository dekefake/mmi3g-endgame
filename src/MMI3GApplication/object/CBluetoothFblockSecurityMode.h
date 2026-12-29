#ifndef CBLUETOOTHFBLOCKSECURITYMODE_H
#define CBLUETOOTHFBLOCKSECURITYMODE_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostTextProperty.h"

class CBluetoothFblockSecurityMode : public CMostTextProperty {
public:
    CBluetoothFblockSecurityMode();
    virtual ~CBluetoothFblockSecurityMode();

    int m_224[7];
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

#endif
