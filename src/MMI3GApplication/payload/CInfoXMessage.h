#ifndef CINFOXMESSAGE_H
#define CINFOXMESSAGE_H

#include "CHBPayloadStream.h"

struct CInfoXMessage {
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CInfoXMessage &value);
CHBInputStream &operator>>(CHBInputStream &stream, CInfoXMessage &value);

#endif
