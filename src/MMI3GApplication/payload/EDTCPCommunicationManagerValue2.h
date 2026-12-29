#ifndef EDTCPCOMMUNICATIONMANAGERVALUE2_H
#define EDTCPCOMMUNICATIONMANAGERVALUE2_H

#include "CHBPayloadStream.h"

enum EDTCPCommunicationManagerValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue2 &value);

#endif
