#ifndef CBLUETOOTHFBLOCKHWSWINFO_H
#define CBLUETOOTHFBLOCKHWSWINFO_H

#pragma interface
#include "CHBParaString.h"
#include "CMostValueProperty.h"

class CBluetoothFblockHwSwInfo : public CMostValueProperty {
public:
    CBluetoothFblockHwSwInfo();
    virtual ~CBluetoothFblockHwSwInfo();

    CHBParaString m_paraString1;
    int m_352[7];
    CHBParaString m_paraString2;
    int m_400[7];
    CHBParaString m_paraString3;
};

#endif
