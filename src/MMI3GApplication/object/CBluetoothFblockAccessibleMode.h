#ifndef CBLUETOOTHFBLOCKACCESSIBLEMODE_H
#define CBLUETOOTHFBLOCKACCESSIBLEMODE_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostTextProperty.h"

class CBluetoothFblockAccessibleMode : public CMostTextProperty {
public:
    CBluetoothFblockAccessibleMode();
    virtual ~CBluetoothFblockAccessibleMode();

    int m_224[7];
    CHBParaTag m_paraTag;
};

#endif
