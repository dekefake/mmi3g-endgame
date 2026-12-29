#ifndef CBLUETOOTHFBLOCKCONNECTIONROLE_H
#define CBLUETOOTHFBLOCKCONNECTIONROLE_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostTextProperty.h"

class CBluetoothFblockConnectionRole : public CMostTextProperty {
public:
    CBluetoothFblockConnectionRole();
    virtual ~CBluetoothFblockConnectionRole();

    int m_224[7];
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

#endif
