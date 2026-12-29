#ifndef CBTDEVICE_H
#define CBTDEVICE_H

#pragma interface
#include "CChannelList.h"

class CBTDevice {
public:
    CBTDevice();
    virtual ~CBTDevice();

    CChannelList m_channelList;
};

#endif
