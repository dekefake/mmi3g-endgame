#ifndef NET_FILE_PACKET_CLASS_H
#define NET_FILE_PACKET_CLASS_H
#pragma interface

#include "class_scopes.h"

struct INvNetFilePacket {
    virtual void Write() = 0;
    virtual void Read() = 0;
    virtual void Virtual2() = 0;
    virtual ~INvNetFilePacket();
};

#endif
