#ifndef CMOSTBLUETOOTHSTATUSFUNCTION_H
#define CMOSTBLUETOOTHSTATUSFUNCTION_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CMostBluetoothStatusFunction : public CMostValueProperty {
public:
    CMostBluetoothStatusFunction();
    virtual ~CMostBluetoothStatusFunction();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

#endif
