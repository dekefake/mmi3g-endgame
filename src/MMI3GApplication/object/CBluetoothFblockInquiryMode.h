#ifndef CBLUETOOTHFBLOCKINQUIRYMODE_H
#define CBLUETOOTHFBLOCKINQUIRYMODE_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostTextProperty.h"

class CBluetoothFblockInquiryMode : public CMostTextProperty {
public:
    CBluetoothFblockInquiryMode();
    virtual ~CBluetoothFblockInquiryMode();

    int m_224[7];
    CHBParaTag m_paraTag;
};

#endif
